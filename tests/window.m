#import <Cocoa/Cocoa.h>

NSRect frameForTitle(NSArray *windows, NSString *title)
{
    for (NSWindow *window in windows) {
        if ([[window title] isEqualToString:title])
            return [window frame];
    }
    return NSZeroRect;
}

void presentAlert(NSWindow *window, NSString *title)
{
    NSAlert *alert = [[NSAlert alloc] init];
    [alert addButtonWithTitle:title];
    [alert beginSheetModalForWindow:window completionHandler:^(NSModalResponse result) {
        if (result == NSAlertFirstButtonReturn)
            [window setTitle:title];
    }];
    [alert release];
}
