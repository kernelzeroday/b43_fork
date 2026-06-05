#!/bin/bash
# Restore BCM4360 to its previous driver after VFIO testing.
# Must be run as root.
set -euo pipefail

PCI_ADDR="${1:-0000:02:00.0}"
VENDOR_DEVICE="14e4 43a0"

if [ "$(id -u)" -ne 0 ]; then
    echo "ERROR: must be run as root (sudo $0)"
    exit 1
fi

echo "=== Restore driver for $PCI_ADDR ==="

CURRENT=$(basename "$(readlink /sys/bus/pci/devices/$PCI_ADDR/driver)" 2>/dev/null || echo "none")
echo "Current driver: $CURRENT"

if [ "$CURRENT" != "vfio-pci" ]; then
    echo "Not bound to vfio-pci, nothing to do"
    exit 0
fi

PREV_DRIVER="wl"
if [ -f /tmp/bcm4360_prev_driver ]; then
    PREV_DRIVER=$(cat /tmp/bcm4360_prev_driver)
fi
echo "Restoring to: $PREV_DRIVER"

# Unbind from vfio-pci
echo "Unbinding from vfio-pci..."
echo "$PCI_ADDR" > /sys/bus/pci/drivers/vfio-pci/unbind 2>/dev/null || true
echo "$VENDOR_DEVICE" > /sys/bus/pci/drivers/vfio-pci/remove_id 2>/dev/null || true
sleep 0.5

# Rebind to previous driver
if [ "$PREV_DRIVER" != "none" ]; then
    echo "Binding to $PREV_DRIVER..."
    echo "$PCI_ADDR" > /sys/bus/pci/drivers/$PREV_DRIVER/bind 2>/dev/null || true
    sleep 1
fi

NEW=$(basename "$(readlink /sys/bus/pci/devices/$PCI_ADDR/driver)" 2>/dev/null || echo "none")
echo "Driver is now: $NEW"

rm -f /tmp/bcm4360_prev_driver
