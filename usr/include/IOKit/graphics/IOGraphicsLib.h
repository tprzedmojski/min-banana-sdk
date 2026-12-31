#pragma once
#include <IOKit/IOKitLib.h>
#define kIODisplayOnlyPreferredName 512
#define IO16BitDirectPixels "-RRRRRGGGGGBBBBB"
#define IO32BitDirectPixels "--------RRRRRRRRGGGGGGGGBBBBBBBB"
#define kDisplayProductName "DisplayProductName"
#define kIO30BitDirectPixels "--RRRRRRRRRRGGGGGGGGGGBBBBBBBBBB"
#ifdef __cplusplus
extern "C" {
#endif
CFDictionaryRef IODisplayCreateInfoDictionary(io_service_t, IOOptionBits);
#ifdef __cplusplus
}
#endif
#define kDisplayModeValidFlag 1
#define kDisplayModeSafeFlag 2
#define kDisplayModeInterlacedFlag 64
#define kDisplayModeStretchedFlag 2048
#define kDisplayProductID "DisplayProductID"
#define kDisplayVendorID "DisplayVendorID"
