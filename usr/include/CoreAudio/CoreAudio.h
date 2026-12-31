#pragma once
#include <CoreFoundation/CoreFoundation.h>
typedef UInt32 AudioDeviceID, AudioObjectID, AudioObjectPropertySelector, AudioObjectPropertyScope;
typedef UInt32 AudioObjectPropertyElement, AudioFormatID, AudioFormatFlags;
typedef struct { UInt32 mSelector, mScope, mElement; } AudioObjectPropertyAddress;
typedef OSStatus (*AudioObjectPropertyListenerProc)(AudioObjectID, UInt32, const AudioObjectPropertyAddress *, void *);
typedef struct { UInt32 mNumberChannels, mDataByteSize; void *mData; } AudioBuffer;
typedef struct { UInt32 mNumberBuffers; AudioBuffer mBuffers[1]; } AudioBufferList;
typedef struct {
    Float64 mSampleRate;
    AudioFormatID mFormatID;
    AudioFormatFlags mFormatFlags;
    UInt32 mBytesPerPacket, mFramesPerPacket, mBytesPerFrame, mChannelsPerFrame, mBitsPerChannel, mReserved;
} AudioStreamBasicDescription;
typedef struct { SInt64 mStartOffset; UInt32 mVariableFramesInPacket, mDataByteSize; } AudioStreamPacketDescription;
typedef struct {
    Float64 mSampleTime;
    UInt64 mHostTime;
    Float64 mRateScalar;
    UInt64 mWordClockTime;
    UInt32 smpte[6], mFlags, mReserved;
} AudioTimeStamp;
#define kAudioDevicePropertyDeviceIsAlive 1818850926
#define kAudioDevicePropertyDeviceUID 1969841184
#define kAudioDevicePropertyHogMode 1869180523
#define kAudioDevicePropertyScopeInput 1768845428
#define kAudioDevicePropertyScopeOutput 1869968496
#define kAudioDevicePropertyStreamConfiguration 1936482681
#define kAudioFormatFlagIsBigEndian 2
#define kAudioFormatFlagIsFloat 1
#define kAudioFormatFlagIsPacked 8
#define kAudioFormatFlagIsSignedInteger 4
#define kAudioFormatLinearPCM 1819304813
#define kAudioHardwareBadDeviceError 560227702
#define kAudioHardwareNoError 0
#define kAudioHardwarePropertyDefaultInputDevice 1682533920
#define kAudioHardwarePropertyDefaultOutputDevice 1682929012
#define kAudioHardwarePropertyDevices 1684370979
#define kAudioObjectPropertyElementMaster 0
#define kAudioObjectPropertyName 1819173229
#define kAudioObjectPropertyScopeGlobal 1735159650
#define kAudioObjectPropertyScopeInput 1768845428
#define kAudioObjectPropertyScopeOutput 1869968496
#define kAudioObjectSystemObject 1
#define kAudioQueueProperty_CurrentDevice 1634820964
#define kLinearPCMFormatFlagIsBigEndian 2
#define kLinearPCMFormatFlagIsFloat 1
#define kLinearPCMFormatFlagIsPacked 8
#define kLinearPCMFormatFlagIsSignedInteger 4
#ifdef __cplusplus
extern "C" {
#endif
OSStatus AudioObjectAddPropertyListener(AudioObjectID, const AudioObjectPropertyAddress *, AudioObjectPropertyListenerProc, void *);
OSStatus AudioObjectGetPropertyData(AudioObjectID, const AudioObjectPropertyAddress *, UInt32, const void *, UInt32 *, void *);
OSStatus AudioObjectGetPropertyDataSize(AudioObjectID, const AudioObjectPropertyAddress *, UInt32, const void *, UInt32 *);
OSStatus AudioObjectRemovePropertyListener(AudioObjectID, const AudioObjectPropertyAddress *, AudioObjectPropertyListenerProc, void *);
#ifdef __cplusplus
}
#endif
