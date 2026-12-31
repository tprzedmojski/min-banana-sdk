#pragma once
#include <IOKit/IOKitLib.h>
typedef struct __IOHIDManager *IOHIDManagerRef;
typedef struct __IOHIDDevice *IOHIDDeviceRef;
typedef struct __IOHIDElement *IOHIDElementRef;
typedef struct __IOHIDValue *IOHIDValueRef;
typedef UInt32 IOHIDElementCookie, IOHIDElementType, IOHIDReportType;
typedef void (*IOHIDCallback)(void *, IOReturn, void *);
typedef void (*IOHIDDeviceCallback)(void *, IOReturn, void *, IOHIDDeviceRef);
typedef void (*IOHIDValueCallback)(void *, IOReturn, void *, IOHIDValueRef);
typedef void (*IOHIDReportCallback)(void *, IOReturn, void *, IOHIDReportType, UInt32, UInt8 *, CFIndex);
#define kHIDPage_Button 9
#define kHIDPage_Consumer 12
#define kHIDPage_GenericDesktop 1
#define kHIDPage_KeyboardOrKeypad 7
#define kHIDPage_Simulation 2
#define kHIDUsage_GD_DPadDown 145
#define kHIDUsage_GD_DPadLeft 147
#define kHIDUsage_GD_DPadRight 146
#define kHIDUsage_GD_DPadUp 144
#define kHIDUsage_GD_Dial 55
#define kHIDUsage_GD_GamePad 5
#define kHIDUsage_GD_Hatswitch 57
#define kHIDUsage_GD_Joystick 4
#define kHIDUsage_GD_Keyboard 6
#define kHIDUsage_GD_Keypad 7
#define kHIDUsage_GD_Mouse 2
#define kHIDUsage_GD_MultiAxisController 8
#define kHIDUsage_GD_Rx 51
#define kHIDUsage_GD_Ry 52
#define kHIDUsage_GD_Rz 53
#define kHIDUsage_GD_Select 62
#define kHIDUsage_GD_Slider 54
#define kHIDUsage_GD_Start 61
#define kHIDUsage_GD_SystemMainMenu 133
#define kHIDUsage_GD_Wheel 56
#define kHIDUsage_GD_X 48
#define kHIDUsage_GD_Y 49
#define kHIDUsage_GD_Z 50
#define kHIDUsage_KeyboardCapsLock 57
#define kHIDUsage_Sim_Accelerator 196
#define kHIDUsage_Sim_Brake 197
#define kHIDUsage_Sim_Rudder 186
#define kHIDUsage_Sim_Throttle 187
#define kIOHIDElementTypeCollection 513
#define kIOHIDElementTypeInput_Axis 3
#define kIOHIDElementTypeInput_Button 2
#define kIOHIDElementTypeInput_Misc 1
#define kIOHIDOptionsTypeNone 0
#define kIOHIDReportTypeFeature 2
#define kIOHIDReportTypeOutput 1
#define kIOHIDDeviceKey "IOHIDDevice"
#define kIOHIDDeviceUsageKey "DeviceUsage"
#define kIOHIDDeviceUsagePageKey "DeviceUsagePage"
#define kIOHIDManufacturerKey "Manufacturer"
#define kIOHIDMaxInputReportSizeKey "MaxInputReportSize"
#define kIOHIDPrimaryUsageKey "PrimaryUsage"
#define kIOHIDPrimaryUsagePageKey "PrimaryUsagePage"
#define kIOHIDProductIDKey "ProductID"
#define kIOHIDProductKey "Product"
#define kIOHIDSerialNumberKey "SerialNumber"
#define kIOHIDTransportKey "Transport"
#define kIOHIDVendorIDKey "VendorID"
#define kIOHIDVersionNumberKey "VersionNumber"
#ifdef __cplusplus
extern "C" {
#endif
IOReturn IOHIDDeviceClose(IOHIDDeviceRef, IOOptionBits);
CFArrayRef IOHIDDeviceCopyMatchingElements(IOHIDDeviceRef, CFDictionaryRef, IOOptionBits);
CFTypeRef IOHIDDeviceGetProperty(IOHIDDeviceRef, CFStringRef);
IOReturn IOHIDDeviceGetReport(IOHIDDeviceRef, IOHIDReportType, CFIndex, uint8_t *, CFIndex *);
io_service_t IOHIDDeviceGetService(IOHIDDeviceRef);
IOReturn IOHIDDeviceGetValue(IOHIDDeviceRef, IOHIDElementRef, IOHIDValueRef *);
IOReturn IOHIDDeviceOpen(IOHIDDeviceRef, IOOptionBits);
void IOHIDDeviceRegisterInputReportCallback(IOHIDDeviceRef, uint8_t *, CFIndex, IOHIDReportCallback, void *);
void IOHIDDeviceRegisterRemovalCallback(IOHIDDeviceRef, IOHIDCallback, void *);
void IOHIDDeviceScheduleWithRunLoop(IOHIDDeviceRef, CFRunLoopRef, CFStringRef);
IOReturn IOHIDDeviceSetReport(IOHIDDeviceRef, IOHIDReportType, CFIndex, const uint8_t *, CFIndex);
void IOHIDDeviceUnscheduleFromRunLoop(IOHIDDeviceRef, CFRunLoopRef, CFStringRef);
CFArrayRef IOHIDElementGetChildren(IOHIDElementRef);
IOHIDElementCookie IOHIDElementGetCookie(IOHIDElementRef);
CFIndex IOHIDElementGetLogicalMax(IOHIDElementRef);
CFIndex IOHIDElementGetLogicalMin(IOHIDElementRef);
IOHIDElementType IOHIDElementGetType(IOHIDElementRef);
CFTypeID IOHIDElementGetTypeID(void);
uint32_t IOHIDElementGetUsage(IOHIDElementRef);
uint32_t IOHIDElementGetUsagePage(IOHIDElementRef);
IOReturn IOHIDManagerClose(IOHIDManagerRef, IOOptionBits);
CFSetRef IOHIDManagerCopyDevices(IOHIDManagerRef);
IOHIDManagerRef IOHIDManagerCreate(CFAllocatorRef, IOOptionBits);
IOReturn IOHIDManagerOpen(IOHIDManagerRef, IOOptionBits);
void IOHIDManagerRegisterDeviceMatchingCallback(IOHIDManagerRef, IOHIDDeviceCallback, void *);
void IOHIDManagerRegisterDeviceRemovalCallback(IOHIDManagerRef, IOHIDDeviceCallback, void *);
void IOHIDManagerRegisterInputValueCallback(IOHIDManagerRef, IOHIDValueCallback, void *);
void IOHIDManagerScheduleWithRunLoop(IOHIDManagerRef, CFRunLoopRef, CFStringRef);
void IOHIDManagerSetDeviceMatching(IOHIDManagerRef, CFDictionaryRef);
void IOHIDManagerSetDeviceMatchingMultiple(IOHIDManagerRef, CFArrayRef);
void IOHIDManagerUnscheduleFromRunLoop(IOHIDManagerRef, CFRunLoopRef, CFStringRef);
IOHIDElementRef IOHIDValueGetElement(IOHIDValueRef);
CFIndex IOHIDValueGetIntegerValue(IOHIDValueRef);
#ifdef __cplusplus
}
#endif
