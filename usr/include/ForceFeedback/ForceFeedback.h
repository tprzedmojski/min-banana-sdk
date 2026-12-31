#pragma once
#include <IOKit/IOCFPlugIn.h>
typedef UInt32 DWORD, *LPDWORD, FFCommandFlag, FFEffectParameterFlag, FFEffectStartFlag;
typedef UInt32 FFEffectStatusFlag, FFProperty;
typedef SInt32 LONG, *LPLONG;
typedef struct FFDevice *FFDeviceObjectReference;
typedef struct FFEffect *FFEffectObjectReference;
typedef struct { LONG lMagnitude; } FFCONSTANTFORCE;
typedef struct { LONG lStart, lEnd; } FFRAMPFORCE;
typedef struct { DWORD dwMagnitude; LONG lOffset; DWORD dwPhase, dwPeriod; } FFPERIODIC;
typedef struct {
    LONG lOffset, lPositiveCoefficient, lNegativeCoefficient;
    DWORD dwPositiveSaturation, dwNegativeSaturation;
    LONG lDeadBand;
} FFCONDITION;
typedef struct { DWORD cChannels, dwSamplePeriod, cSamples; LPLONG rglForceData; } FFCUSTOMFORCE;
typedef struct {
    DWORD dwSize, dwAttackLevel, dwAttackTime, dwFadeLevel, dwFadeTime;
} FFENVELOPE, *PFFENVELOPE;
typedef struct FFEFFECT {
    DWORD dwSize, dwFlags, dwDuration, dwSamplePeriod, dwGain, dwTriggerButton, dwTriggerRepeatInterval, cAxes;
    LPDWORD rgdwAxes;
    LPLONG rglDirection;
    PFFENVELOPE lpEnvelope;
    DWORD cbTypeSpecificParams;
    void *lpvTypeSpecificParams;
    DWORD dwStartDelay;
} FFEFFECT;
typedef struct {
    UInt32 version, supportedEffects, reserved[2], numFfAxes;
    UInt8 ffAxes[32];
    UInt32 storageCapacity, playbackCapacity, unused[3];
} FFCAPABILITIES;
#define FFJOFS_BUTTON(n) (48 + (n))
#define FFCAP_ET_CONSTANTFORCE 1
#define FFCAP_ET_CUSTOMFORCE 2048
#define FFCAP_ET_DAMPER 256
#define FFCAP_ET_FRICTION 1024
#define FFCAP_ET_INERTIA 512
#define FFCAP_ET_RAMPFORCE 2
#define FFCAP_ET_SAWTOOTHDOWN 64
#define FFCAP_ET_SAWTOOTHUP 32
#define FFCAP_ET_SINE 8
#define FFCAP_ET_SPRING 128
#define FFCAP_ET_TRIANGLE 16
#define FFEB_NOTRIGGER -1
#define FFEFF_CARTESIAN 16
#define FFEFF_POLAR 32
#define FFEFF_SPHERICAL 64
#define FFEP_DIRECTION 64
#define FFEP_DURATION 1
#define FFEP_ENVELOPE 128
#define FFEP_STARTDELAY 512
#define FFEP_TRIGGERBUTTON 8
#define FFEP_TRIGGERREPEATINTERVAL 16
#define FFEP_TYPESPECIFICPARAMS 256
#define FFPROP_AUTOCENTER 3
#define FFPROP_FFGAIN 1
#define FFSFFC_CONTINUE 8
#define FFSFFC_PAUSE 4
#define FFSFFC_RESET 1
#define FFSFFC_SETACTUATORSON 16
#define FFSFFC_STOPALL 2
#define FFEFF_OBJECTOFFSETS 2
#define FFERR_DEVICEFULL 0x80040201U
#define FFERR_DEVICEPAUSED 0x80040301U
#define FFERR_DEVICERELEASED 0x80040307U
#define FFERR_EFFECTPLAYING 0x80040208U
#define FFERR_EFFECTTYPEMISMATCH 0x80040303U
#define FFERR_EFFECTTYPENOTSUPPORTED 0x80040306U
#define FFERR_GENERIC -2147483640
#define FFERR_HASEFFECTS 0x80040204U
#define FFERR_INCOMPLETEEFFECT 0x80040206U
#define FFERR_INTERNAL 0x80040302U
#define FFERR_INVALIDDOWNLOADID 0x80040300U
#define FFERR_INVALIDPARAM -2147483645
#define FFERR_MOREDATA 0x80040202U
#define FFERR_NOINTERFACE -2147483644
#define FFERR_NOTDOWNLOADED 0x80040203U
#define FFERR_NOTINITIALIZED 0x80040305U
#define FFERR_OUTOFMEMORY -2147483646
#define FFERR_UNPLUGGED 0x80040209U
#define FFERR_UNSUPPORTED -2147483647
#define FFERR_UNSUPPORTEDAXIS 0x80040304U
#define FF_INFINITE 0xffffffffU
#define FF_OK 0
#define kFFEffectType_ConstantForce_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 96, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_CustomForce_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 107, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Damper_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 104, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Friction_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 106, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Inertia_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 105, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_RampForce_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 97, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_SawtoothDown_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 102, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_SawtoothUp_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 101, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Sine_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 99, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Spring_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 103, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#define kFFEffectType_Triangle_ID CFUUIDGetConstantUUIDWithBytes(0, 229, 89, 196, 100, 197, 205, 17, 214, 138, 28, 0, 3, 147, 83, 189, 0)
#ifdef __cplusplus
extern "C" {
#endif
HRESULT FFCreateDevice(io_service_t, FFDeviceObjectReference *);
HRESULT FFDeviceCreateEffect(FFDeviceObjectReference, CFUUIDRef, FFEFFECT *, FFEffectObjectReference *);
HRESULT FFDeviceGetForceFeedbackCapabilities(FFDeviceObjectReference, FFCAPABILITIES *);
HRESULT FFDeviceGetForceFeedbackProperty(FFDeviceObjectReference, FFProperty, void *, IOByteCount);
HRESULT FFDeviceReleaseEffect(FFDeviceObjectReference, FFEffectObjectReference);
HRESULT FFDeviceSendForceFeedbackCommand(FFDeviceObjectReference, FFCommandFlag);
HRESULT FFDeviceSetForceFeedbackProperty(FFDeviceObjectReference, FFProperty, void *);
HRESULT FFEffectGetEffectStatus(FFEffectObjectReference, FFEffectStatusFlag *);
HRESULT FFEffectSetParameters(FFEffectObjectReference, FFEFFECT *, FFEffectParameterFlag);
HRESULT FFEffectStart(FFEffectObjectReference, UInt32, FFEffectStartFlag);
HRESULT FFEffectStop(FFEffectObjectReference);
HRESULT FFIsForceFeedback(io_service_t);
HRESULT FFReleaseDevice(FFDeviceObjectReference);
#ifdef __cplusplus
}
#endif
