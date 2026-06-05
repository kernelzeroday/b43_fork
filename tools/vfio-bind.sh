#!/bin/bash
# Bind BCM4360 to vfio-pci for safe userspace access.
# Must be run as root.
set -euo pipefail

PCI_ADDR="${1:-0000:02:00.0}"
VENDOR_DEVICE="14e4 43a0"

if [ "$(id -u)" -ne 0 ]; then
    echo "ERROR: must be run as root (sudo $0)"
    exit 1
fi

echo "=== VFIO bind for $PCI_ADDR ==="

# Load modules
modprobe vfio-pci 2>/dev/null || true
modprobe vfio_iommu_type1 2>/dev/null || true

CURRENT=$(basename "$(readlink /sys/bus/pci/devices/$PCI_ADDR/driver)" 2>/dev/null || echo "none")
echo "Current driver: $CURRENT"

if [ "$CURRENT" = "vfio-pci" ]; then
    echo "Already bound to vfio-pci"
    exit 0
fi

# Save current driver for restore
echo "$CURRENT" > /tmp/bcm4360_prev_driver

# Unbind from current driver
if [ "$CURRENT" != "none" ]; then
    echo "Unbinding from $CURRENT..."
    echo "$PCI_ADDR" > /sys/bus/pci/devices/$PCI_ADDR/driver/unbind 2>/dev/null || true
    sleep 0.5
fi

# Bind to vfio-pci
echo "Binding to vfio-pci..."
echo "$VENDOR_DEVICE" > /sys/bus/pci/drivers/vfio-pci/new_id 2>/dev/null || true
echo "$PCI_ADDR" > /sys/bus/pci/drivers/vfio-pci/bind 2>/dev/null || true
sleep 0.5

# Verify
NEW=$(basename "$(readlink /sys/bus/pci/devices/$PCI_ADDR/driver)" 2>/dev/null || echo "none")
if [ "$NEW" = "vfio-pci" ]; then
    IOMMU_GROUP=$(basename "$(readlink /sys/bus/pci/devices/$PCI_ADDR/iommu_group)")
    echo "OK: bound to vfio-pci (IOMMU group $IOMMU_GROUP)"
    echo ""
    echo "Device is ready. Run the probe:"
    echo "  sudo cargo run --bin probe"
    echo ""
    echo "To restore the original driver:"
    echo "  sudo tools/vfio-unbind.sh"
else
    echo "ERROR: failed to bind to vfio-pci (driver is now: $NEW)"
    exit 1
fi
