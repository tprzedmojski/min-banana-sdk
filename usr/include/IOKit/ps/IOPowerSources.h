#pragma once
#include <IOKit/IOKitLib.h>
#define kIOPSACPowerValue "AC Power"
#define kIOPSBatteryPowerValue "Battery Power"
#define kIOPSCurrentCapacityKey "Current Capacity"
#define kIOPSIsChargingKey "Is Charging"
#define kIOPSIsPresentKey "Is Present"
#define kIOPSMaxCapacityKey "Max Capacity"
#define kIOPSPowerSourceStateKey "Power Source State"
#define kIOPSTimeToEmptyKey "Time to Empty"
#ifdef __cplusplus
extern "C" {
#endif
CFTypeRef IOPSCopyPowerSourcesInfo(void);
CFArrayRef IOPSCopyPowerSourcesList(CFTypeRef);
CFDictionaryRef IOPSGetPowerSourceDescription(CFTypeRef, CFTypeRef);
#ifdef __cplusplus
}
#endif
