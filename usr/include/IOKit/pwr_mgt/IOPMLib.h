#pragma once
#include <IOKit/IOKitLib.h>
typedef UInt32 IOPMAssertionID;
#define kIOPMAssertPreventUserIdleDisplaySleep CFSTR("PreventUserIdleDisplaySleep")
#ifdef __cplusplus
extern "C" {
#endif
IOReturn IOPMAssertionCreateWithDescription(CFStringRef, CFStringRef, CFStringRef, CFStringRef, CFStringRef, CFTimeInterval, CFStringRef, IOPMAssertionID *);
IOReturn IOPMAssertionRelease(IOPMAssertionID);
#ifdef __cplusplus
}
#endif
