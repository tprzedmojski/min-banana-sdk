#pragma once
#include <CoreFoundation/CoreFoundation.h>
#include <stdlib.h>
#include <string.h>
#include <CoreGraphics/CGDisplay.h>
#include <errno.h>
#include <mach/mach.h>
#include <IOKit/IOReturn.h>
typedef mach_port_t io_object_t, io_service_t, io_iterator_t, io_registry_entry_t;
typedef char io_name_t[128], io_string_t[512];
#if defined(__arm64__) || defined(__aarch64__)
typedef unsigned IOOptionBits;
typedef unsigned long long IOByteCount;
#else
typedef unsigned IOOptionBits, IOByteCount;
#endif
typedef struct IONotificationPort *IONotificationPortRef;
typedef void (*IOServiceMatchingCallback)(void *, io_iterator_t);
typedef void (*IOServiceInterestCallback)(void *, io_service_t, UInt32, void *);
#ifdef __cplusplus
extern "C" {
#endif
extern const mach_port_t kIOMasterPortDefault;
#ifdef __cplusplus
}
#endif
#define IO_OBJECT_NULL 0
#define kIOFirstMatchNotification "IOServiceFirstMatch"
#define kIOGeneralInterest "IOGeneralInterest"
#define kIOMatchedNotification "IOServiceMatched"
#define kIOTerminatedNotification "IOServiceTerminate"
#define kIOMessageServiceIsTerminated 0xe0000010U
#define kIOServicePlane "IOService"
#ifdef __cplusplus
extern "C" {
#endif
void IODispatchCalloutFromMessage(void *, mach_msg_header_t *, void *);
boolean_t IOIteratorIsValid(io_iterator_t);
io_object_t IOIteratorNext(io_iterator_t);
kern_return_t IOMasterPort(mach_port_t, mach_port_t *);
IONotificationPortRef IONotificationPortCreate(mach_port_t);
void IONotificationPortDestroy(IONotificationPortRef);
mach_port_t IONotificationPortGetMachPort(IONotificationPortRef);
CFRunLoopSourceRef IONotificationPortGetRunLoopSource(IONotificationPortRef);
boolean_t IOObjectConformsTo(io_object_t, const io_name_t);
boolean_t IOObjectIsEqualTo(io_object_t, io_object_t);
kern_return_t IOObjectRelease(io_object_t);
kern_return_t IOObjectRetain(io_object_t);
kern_return_t IORegistryEntryCreateCFProperties(io_registry_entry_t, CFMutableDictionaryRef *, CFAllocatorRef, IOOptionBits);
CFTypeRef IORegistryEntryCreateCFProperty(io_registry_entry_t, CFStringRef, CFAllocatorRef, IOOptionBits);
io_registry_entry_t IORegistryEntryFromPath(mach_port_t, const io_string_t);
kern_return_t IORegistryEntryGetParentEntry(io_registry_entry_t, const io_name_t, io_registry_entry_t *);
kern_return_t IOServiceAddInterestNotification(IONotificationPortRef, io_service_t, const io_name_t, IOServiceInterestCallback, void *, io_object_t *);
kern_return_t IOServiceAddMatchingNotification(IONotificationPortRef, const io_name_t, CFDictionaryRef, IOServiceMatchingCallback, void *, io_iterator_t *);
kern_return_t IOServiceGetMatchingServices(mach_port_t, CFDictionaryRef, io_iterator_t *);
CFMutableDictionaryRef IOServiceMatching(const char *);
#ifdef __cplusplus
}
#endif
