#import <AppKit/AppKit.h>

@interface WindowObserver : NSResponder <NSWindowDelegate, NSApplicationDelegate>
@end

@implementation WindowObserver
- (BOOL)windowShouldClose:(id)sender
{
    return sender != nil;
}
@end

@interface EditorView : NSView
@property (nonatomic) NSRange selection;
@end

@implementation EditorView
@end
