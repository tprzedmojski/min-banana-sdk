#pragma once
#include <CoreAudio/CoreAudio.h>
typedef struct OpaqueAudioQueue *AudioQueueRef;
typedef UInt32 AudioQueuePropertyID;
typedef struct AudioQueueBuffer {
    UInt32 mAudioDataBytesCapacity;
    void *mAudioData;
    UInt32 mAudioDataByteSize;
    void *mUserData;
    UInt32 mPacketDescriptionCapacity;
    AudioStreamPacketDescription *mPacketDescriptions;
    UInt32 mPacketDescriptionCount;
} AudioQueueBuffer, *AudioQueueBufferRef;
typedef void (*AudioQueueOutputCallback)(void *, AudioQueueRef, AudioQueueBufferRef);
typedef void (*AudioQueueInputCallback)(void *, AudioQueueRef, AudioQueueBufferRef, const AudioTimeStamp *,
                                        UInt32, const AudioStreamPacketDescription *);
#ifdef __cplusplus
extern "C" {
#endif
OSStatus AudioQueueAllocateBuffer(AudioQueueRef, UInt32, AudioQueueBufferRef *);
OSStatus AudioQueueDispose(AudioQueueRef, Boolean);
OSStatus AudioQueueEnqueueBuffer(AudioQueueRef, AudioQueueBufferRef, UInt32, const AudioStreamPacketDescription *);
OSStatus AudioQueueNewInput(const AudioStreamBasicDescription *, AudioQueueInputCallback, void *, CFRunLoopRef, CFStringRef, UInt32, AudioQueueRef *);
OSStatus AudioQueueNewOutput(const AudioStreamBasicDescription *, AudioQueueOutputCallback, void *, CFRunLoopRef, CFStringRef, UInt32, AudioQueueRef *);
OSStatus AudioQueueSetProperty(AudioQueueRef, AudioQueuePropertyID, const void *, UInt32);
OSStatus AudioQueueStart(AudioQueueRef, const AudioTimeStamp *);
OSStatus AudioQueueStop(AudioQueueRef, Boolean);
#ifdef __cplusplus
}
#endif
