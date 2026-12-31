#include <CFNetwork/CFNetwork.h>
#include <CoreServices/CoreServices.h>
#include <dispatch/dispatch.h>

CFReadStreamRef request(CFURLRef url)
{
    auto message = CFHTTPMessageCreateRequest(kCFAllocatorDefault, CFSTR("GET"), url, kCFHTTPVersion1_1);
    if (!message) return nullptr;
    auto stream = CFReadStreamCreateForHTTPRequest(kCFAllocatorDefault, message);
    CFRelease(message);
    return stream;
}

Boolean startWatching(FSEventStreamRef stream)
{
    FSEventStreamSetDispatchQueue(stream, dispatch_get_main_queue());
    return FSEventStreamStart(stream);
}
