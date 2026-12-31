#include <IOKit/hid/IOHIDManager.h>
#include <IOKit/usb/IOUSBLib.h>
#include <ForceFeedback/ForceFeedback.h>

static void deviceAdded(void *context, IOReturn result, void *sender, IOHIDDeviceRef device)
{
    if (result == kIOReturnSuccess)
        *(io_service_t *)context = IOHIDDeviceGetService(device);
}

void monitor(IOHIDManagerRef manager, io_service_t *last)
{
    IOHIDManagerRegisterDeviceMatchingCallback(manager, deviceAdded, last);
    IOHIDManagerScheduleWithRunLoop(manager, CFRunLoopGetCurrent(), kCFRunLoopDefaultMode);
}

IOReturn vendorID(IOUSBDeviceInterface **device, UInt16 *vendor)
{
    return (*device)->GetDeviceVendor(device, vendor);
}
