#import <Cocoa/Cocoa.h>

@interface CloseObserver : NSObject <NSWindowDelegate>
@end

static BOOL closed;
@implementation CloseObserver
- (void)windowWillClose:(NSNotification *)note { closed = YES; }
@end

int main(void)
{
    @autoreleasepool {
        NSApplication *app = [NSApplication sharedApplication];
        [app finishLaunching];
        CloseObserver *observer = [CloseObserver new];
        NSRect rect = {{80, 80}, {180, 90}};
        NSWindow *window = [[NSWindow alloc] initWithContentRect:rect
            styleMask:NSWindowStyleMaskTitled backing:NSBackingStoreBuffered
            defer:NO screen:nil];
        [window setDelegate:observer];
        [window setTitle:@"Banana"];
        [window makeKeyAndOrderFront:nil];
        for (int i = 0; i < 32; ++i) {
            NSEvent *event = [app nextEventMatchingMask:NSEventMaskAny
                untilDate:[NSDate distantPast] inMode:NSDefaultRunLoopMode dequeue:YES];
            if (!event) break;
            [app sendEvent:event];
        }
        BOOL ok = [window isVisible] && [[window title] isEqualToString:@"Banana"];
        [window close];
        [observer release];
        return !(ok && closed);
    }
}
