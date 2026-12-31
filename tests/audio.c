#include <AudioToolbox/AudioToolbox.h>
#include <string.h>

static void silence(void *context, AudioQueueRef queue, AudioQueueBufferRef buffer)
{
    (void)context;
    memset(buffer->mAudioData, 0, buffer->mAudioDataBytesCapacity);
    buffer->mAudioDataByteSize = buffer->mAudioDataBytesCapacity;
    AudioQueueEnqueueBuffer(queue, buffer, 0, NULL);
}

OSStatus outputQueue(const AudioStreamBasicDescription *format, AudioQueueRef *queue)
{
    return AudioQueueNewOutput(format, silence, NULL, NULL, NULL, 0, queue);
}
