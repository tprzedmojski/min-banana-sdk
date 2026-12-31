#pragma once
#include <Foundation/Foundation.h>
#include <ApplicationServices/ApplicationServices.h>
#include <OpenGL/OpenGL.h>
typedef double NSAppKitVersion;
typedef unsigned NSOpenGLPixelFormatAttribute;
typedef NSInteger NSOpenGLContextParameter;
typedef short NSEventSubtype;
typedef NSUInteger NSAlertStyle;
typedef NSUInteger NSAutoresizingMaskOptions;
typedef NSUInteger NSBackingStoreType;
typedef NSUInteger NSBitmapImageFileType;
typedef NSUInteger NSDragOperation;
typedef NSUInteger NSEventMask;
typedef NSUInteger NSEventModifierFlags;
typedef NSUInteger NSEventType;
typedef NSUInteger NSTouchPhase;
typedef NSUInteger NSWindowButton;
typedef NSUInteger NSWindowCollectionBehavior;
typedef NSUInteger NSWindowNumberListOptions;
typedef NSUInteger NSWindowStyleMask;
typedef NSUInteger NSApplicationPresentationOptions;
typedef NSInteger NSApplicationActivationPolicy;
typedef NSInteger NSModalResponse;
typedef NSInteger NSWindowLevel;
#define NSAlertStyleCritical 2
#define NSAlertStyleInformational 1
#define NSAlertStyleWarning 0
#define NSApplicationActivationPolicyRegular 0
#define NSApplicationPresentationFullScreen 1024
#define NSApplicationPresentationHideDock 2
#define NSApplicationPresentationHideMenuBar 8
#define NSBackingStoreBuffered 2
#define NSBitmapImageFileTypePNG 4
#define NSDragOperationGeneric 4
#define NSDragOperationNone 0
#define NSEventMaskAny NSUIntegerMax
#define NSEventModifierFlagCapsLock 65536UL
#define NSEventModifierFlagCommand 1048576UL
#define NSEventModifierFlagControl 262144UL
#define NSEventModifierFlagOption 524288UL
#define NSEventModifierFlagShift 131072UL
#define NSEventTypeFlagsChanged 12
#define NSEventTypeKeyDown 10
#define NSEventTypeKeyUp 11
#define NSEventTypeLeftMouseDown 1
#define NSEventTypeLeftMouseDragged 6
#define NSEventTypeLeftMouseUp 2
#define NSEventTypeMouseMoved 5
#define NSEventTypeOtherMouseDown 25
#define NSEventTypeOtherMouseDragged 27
#define NSEventTypeOtherMouseUp 26
#define NSEventTypeRightMouseDown 3
#define NSEventTypeRightMouseDragged 7
#define NSEventTypeRightMouseUp 4
#define NSEventTypeScrollWheel 22
#define NSEventTypeSystemDefined 14
#define NSOpenGLContextParameterSwapInterval 222
#define NSOpenGLPFAAccelerated 73
#define NSOpenGLPFAAccumSize 14
#define NSOpenGLPFAAllowOfflineRenderers 96
#define NSOpenGLPFAColorSize 8
#define NSOpenGLPFADepthSize 12
#define NSOpenGLPFADoubleBuffer 5
#define NSOpenGLPFANoRecovery 72
#define NSOpenGLPFAOpenGLProfile 99
#define NSOpenGLPFARendererID 70
#define NSOpenGLPFASampleBuffers 55
#define NSOpenGLPFASamples 56
#define NSOpenGLPFAScreenMask 84
#define NSOpenGLPFAStencilSize 13
#define NSOpenGLPFAStereo 6
#define NSOpenGLProfileVersion3_2Core 12800
#define NSOpenGLProfileVersionLegacy 4096
#define NSTouchPhaseAny NSUIntegerMax
#define NSTouchPhaseBegan 1
#define NSTouchPhaseCancelled 16
#define NSTouchPhaseEnded 8
#define NSTouchPhaseMoved 2
#define NSViewHeightSizable 16
#define NSViewWidthSizable 2
#define NSWindowCollectionBehaviorFullScreenNone (1 << 9)
#define NSWindowCollectionBehaviorFullScreenPrimary 128
#define NSWindowCollectionBehaviorManaged 4
#define NSWindowMiniaturizeButton 1
#define NSWindowStyleMaskBorderless 0
#define NSWindowStyleMaskClosable 2
#define NSWindowStyleMaskMiniaturizable 4
#define NSWindowStyleMaskResizable 8
#define NSWindowStyleMaskTitled 1
#define NSWindowZoomButton 2
#define NX_DEVICELALTKEYMASK 32
#define NX_DEVICELCMDKEYMASK 8
#define NX_DEVICELCTLKEYMASK 1
#define NX_DEVICELSHIFTKEYMASK 2
#define NX_DEVICERALTKEYMASK 64
#define NX_DEVICERCMDKEYMASK 16
#define NX_DEVICERCTLKEYMASK 8192
#define NX_DEVICERSHIFTKEYMASK 4
#define NSAppKitVersionNumber10_6 1038.0
#define NSAlertFirstButtonReturn 1000
#define NSPNGFileType NSBitmapImageFileTypePNG
#define NSOpenGLCPSwapInterval NSOpenGLContextParameterSwapInterval
#ifdef __OBJC__
@class NSResponder, NSApplication, NSAlert, NSBezierPath;
@class NSImageRep, NSBitmapImageRep, NSView, NSControl;
@class NSButton, NSColor, NSCursor, NSEvent;
@class NSGraphicsContext, NSImage, NSMenu, NSMenuItem;
@class NSOpenGLContext, NSOpenGLPixelFormat, NSPasteboard, NSScreen;
@class NSTouch, NSWindow, NSPanel, CALayer;
@class NSPasteboardItem, NSDraggingItem, NSTrackingArea;
typedef NSString * NSColorSpaceName;
typedef NSString * NSPasteboardType;
typedef NSString * NSDeviceDescriptionKey;
@class NSApplication, NSUserActivity, NSUndoManager, NSCoder, CKShareMetadata;
@protocol NSDraggingInfo;
@protocol NSDraggingDestination <NSObject>
@optional
- (NSUInteger)draggingEntered:(id<NSDraggingInfo>)arg0;
- (NSUInteger)draggingUpdated:(id<NSDraggingInfo>)arg0;
- (void)draggingExited:(id<NSDraggingInfo>)arg0;
- (BOOL)prepareForDragOperation:(id<NSDraggingInfo>)arg0;
- (BOOL)performDragOperation:(id<NSDraggingInfo>)arg0;
- (void)concludeDragOperation:(id<NSDraggingInfo>)arg0;
- (void)draggingEnded:(id<NSDraggingInfo>)arg0;
- (BOOL)wantsPeriodicDraggingUpdates;
- (void)updateDraggingItemsForDrag:(id<NSDraggingInfo>)arg0;
@end
@protocol NSWindowDelegate <NSObject>
@optional
- (BOOL)windowShouldClose:(NSWindow *)arg0;
- (id)windowWillReturnFieldEditor:(NSWindow *)arg0 toObject:(id)arg1;
- (NSSize)windowWillResize:(NSWindow *)arg0 toSize:(NSSize)arg1;
- (NSRect)windowWillUseStandardFrame:(NSWindow *)arg0 defaultFrame:(NSRect)arg1;
- (BOOL)windowShouldZoom:(NSWindow *)arg0 toFrame:(NSRect)arg1;
- (NSUndoManager *)windowWillReturnUndoManager:(NSWindow *)arg0;
- (NSRect)window:(NSWindow *)arg0 willPositionSheet:(NSWindow *)arg1 usingRect:(NSRect)arg2;
- (BOOL)window:(NSWindow *)arg0 shouldPopUpDocumentPathMenu:(NSMenu *)arg1;
- (BOOL)window:(NSWindow *)arg0 shouldDragDocumentWithEvent:(NSEvent *)arg1 from:(NSPoint)arg2 withPasteboard:(NSPasteboard *)arg3;
- (NSSize)window:(NSWindow *)arg0 willUseFullScreenContentSize:(NSSize)arg1;
- (NSUInteger)window:(NSWindow *)arg0 willUseFullScreenPresentationOptions:(NSUInteger)arg1;
- (NSArray *)customWindowsToEnterFullScreenForWindow:(NSWindow *)arg0;
- (void)window:(NSWindow *)arg0 startCustomAnimationToEnterFullScreenWithDuration:(double)arg1;
- (void)windowDidFailToEnterFullScreen:(NSWindow *)arg0;
- (NSArray *)customWindowsToExitFullScreenForWindow:(NSWindow *)arg0;
- (void)window:(NSWindow *)arg0 startCustomAnimationToExitFullScreenWithDuration:(double)arg1;
- (NSArray *)customWindowsToEnterFullScreenForWindow:(NSWindow *)arg0 onScreen:(NSScreen *)arg1;
- (void)window:(NSWindow *)arg0 startCustomAnimationToEnterFullScreenOnScreen:(NSScreen *)arg1 withDuration:(double)arg2;
- (void)windowDidFailToExitFullScreen:(NSWindow *)arg0;
- (NSSize)window:(NSWindow *)arg0 willResizeForVersionBrowserWithMaxPreferredSize:(NSSize)arg1 maxAllowedSize:(NSSize)arg2;
- (void)window:(NSWindow *)arg0 willEncodeRestorableState:(NSCoder *)arg1;
- (void)window:(NSWindow *)arg0 didDecodeRestorableState:(NSCoder *)arg1;
- (void)windowDidResize:(NSNotification *)arg0;
- (void)windowDidExpose:(NSNotification *)arg0;
- (void)windowWillMove:(NSNotification *)arg0;
- (void)windowDidMove:(NSNotification *)arg0;
- (void)windowDidBecomeKey:(NSNotification *)arg0;
- (void)windowDidResignKey:(NSNotification *)arg0;
- (void)windowDidBecomeMain:(NSNotification *)arg0;
- (void)windowDidResignMain:(NSNotification *)arg0;
- (void)windowWillClose:(NSNotification *)arg0;
- (void)windowWillMiniaturize:(NSNotification *)arg0;
- (void)windowDidMiniaturize:(NSNotification *)arg0;
- (void)windowDidDeminiaturize:(NSNotification *)arg0;
- (void)windowDidUpdate:(NSNotification *)arg0;
- (void)windowDidChangeScreen:(NSNotification *)arg0;
- (void)windowDidChangeScreenProfile:(NSNotification *)arg0;
- (void)windowDidChangeBackingProperties:(NSNotification *)arg0;
- (void)windowWillBeginSheet:(NSNotification *)arg0;
- (void)windowDidEndSheet:(NSNotification *)arg0;
- (void)windowWillStartLiveResize:(NSNotification *)arg0;
- (void)windowDidEndLiveResize:(NSNotification *)arg0;
- (void)windowWillEnterFullScreen:(NSNotification *)arg0;
- (void)windowDidEnterFullScreen:(NSNotification *)arg0;
- (void)windowWillExitFullScreen:(NSNotification *)arg0;
- (void)windowDidExitFullScreen:(NSNotification *)arg0;
- (void)windowWillEnterVersionBrowser:(NSNotification *)arg0;
- (void)windowDidEnterVersionBrowser:(NSNotification *)arg0;
- (void)windowWillExitVersionBrowser:(NSNotification *)arg0;
- (void)windowDidExitVersionBrowser:(NSNotification *)arg0;
- (void)windowDidChangeOcclusionState:(NSNotification *)arg0;
@end
@protocol NSApplicationDelegate <NSObject>
@optional
- (NSUInteger)applicationShouldTerminate:(NSApplication *)arg0;
- (void)application:(NSApplication *)arg0 openURLs:(NSArray *)arg1;
- (BOOL)application:(NSApplication *)arg0 openFile:(NSString *)arg1;
- (void)application:(NSApplication *)arg0 openFiles:(NSArray *)arg1;
- (BOOL)application:(NSApplication *)arg0 openTempFile:(NSString *)arg1;
- (BOOL)applicationShouldOpenUntitledFile:(NSApplication *)arg0;
- (BOOL)applicationOpenUntitledFile:(NSApplication *)arg0;
- (BOOL)application:(id)arg0 openFileWithoutUI:(NSString *)arg1;
- (BOOL)application:(NSApplication *)arg0 printFile:(NSString *)arg1;
- (NSUInteger)application:(NSApplication *)arg0 printFiles:(NSArray *)arg1 withSettings:(NSDictionary *)arg2 showPrintPanels:(BOOL)arg3;
- (BOOL)applicationShouldTerminateAfterLastWindowClosed:(NSApplication *)arg0;
- (BOOL)applicationShouldHandleReopen:(NSApplication *)arg0 hasVisibleWindows:(BOOL)arg1;
- (NSMenu *)applicationDockMenu:(NSApplication *)arg0;
- (NSError *)application:(NSApplication *)arg0 willPresentError:(NSError *)arg1;
- (void)application:(NSApplication *)arg0 didRegisterForRemoteNotificationsWithDeviceToken:(NSData *)arg1;
- (void)application:(NSApplication *)arg0 didFailToRegisterForRemoteNotificationsWithError:(NSError *)arg1;
- (void)application:(NSApplication *)arg0 didReceiveRemoteNotification:(NSDictionary *)arg1;
- (void)application:(NSApplication *)arg0 willEncodeRestorableState:(NSCoder *)arg1;
- (void)application:(NSApplication *)arg0 didDecodeRestorableState:(NSCoder *)arg1;
- (BOOL)application:(NSApplication *)arg0 willContinueUserActivityWithType:(NSString *)arg1;
#ifdef __BLOCKS__
- (BOOL)application:(NSApplication *)arg0 continueUserActivity:(NSUserActivity *)arg1 restorationHandler:(void (^)(NSArray *))arg2;
#endif
- (void)application:(NSApplication *)arg0 didFailToContinueUserActivityWithType:(NSString *)arg1 error:(NSError *)arg2;
- (void)application:(NSApplication *)arg0 didUpdateUserActivity:(NSUserActivity *)arg1;
- (void)application:(NSApplication *)arg0 userDidAcceptCloudKitShareWithMetadata:(CKShareMetadata *)arg1;
- (BOOL)application:(NSApplication *)arg0 delegateHandlesKey:(NSString *)arg1;
- (void)applicationWillFinishLaunching:(NSNotification *)arg0;
- (void)applicationDidFinishLaunching:(NSNotification *)arg0;
- (void)applicationWillHide:(NSNotification *)arg0;
- (void)applicationDidHide:(NSNotification *)arg0;
- (void)applicationWillUnhide:(NSNotification *)arg0;
- (void)applicationDidUnhide:(NSNotification *)arg0;
- (void)applicationWillBecomeActive:(NSNotification *)arg0;
- (void)applicationDidBecomeActive:(NSNotification *)arg0;
- (void)applicationWillResignActive:(NSNotification *)arg0;
- (void)applicationDidResignActive:(NSNotification *)arg0;
- (void)applicationWillUpdate:(NSNotification *)arg0;
- (void)applicationDidUpdate:(NSNotification *)arg0;
- (void)applicationWillTerminate:(NSNotification *)arg0;
- (void)applicationDidChangeScreenParameters:(NSNotification *)arg0;
- (void)applicationDidChangeOcclusionState:(NSNotification *)arg0;
@end
@protocol NSDraggingInfo <NSObject>
- (NSPoint)draggingLocation;
- (NSPasteboard *)draggingPasteboard;
- (NSDragOperation)draggingSourceOperationMask;
@end

@protocol NSTextInputClient
- (void)insertText:(id)arg0 replacementRange:(NSRange)arg1;
- (void)doCommandBySelector:(SEL)arg0;
- (void)setMarkedText:(id)arg0 selectedRange:(NSRange)arg1 replacementRange:(NSRange)arg2;
- (void)unmarkText;
- (NSRange)selectedRange;
- (NSRange)markedRange;
- (BOOL)hasMarkedText;
- (NSAttributedString *)attributedSubstringForProposedRange:(NSRange)arg0 actualRange:(NSRangePointer)arg1;
- (NSArray *)validAttributesForMarkedText;
- (NSRect)firstRectForCharacterRange:(NSRange)arg0 actualRange:(NSRangePointer)arg1;
- (NSUInteger)characterIndexForPoint:(NSPoint)arg0;
@optional
- (NSAttributedString *)attributedString;
- (double)fractionOfDistanceThroughGlyphForPoint:(NSPoint)arg0;
- (double)baselineDeltaForCharacterAtIndex:(NSUInteger)arg0;
- (NSInteger)windowLevel;
- (BOOL)drawsVerticallyForCharacterAtIndex:(NSUInteger)arg0;
@end

#ifdef __cplusplus
extern "C" {
#endif
extern NSString *const NSApplicationDidBecomeActiveNotification;
extern NSString *const NSBackingPropertyOldScaleFactorKey;
extern NSString *const NSDeviceRGBColorSpace;
extern NSString *const NSFilenamesPboardType;
extern NSString *const NSPasteboardTypeString;
extern NSString *const NSWindowDidBecomeKeyNotification;
extern NSString *const NSWindowDidChangeBackingPropertiesNotification;
extern NSString *const NSWindowDidDeminiaturizeNotification;
extern NSString *const NSWindowDidEnterFullScreenNotification;
extern NSString *const NSWindowDidExitFullScreenNotification;
extern NSString *const NSWindowDidExposeNotification;
extern NSString *const NSWindowDidMiniaturizeNotification;
extern NSString *const NSWindowDidMoveNotification;
extern NSString *const NSWindowDidResignKeyNotification;
extern NSString *const NSWindowDidResizeNotification;
extern NSString *const NSWindowWillCloseNotification;
extern NSString *const NSWindowWillEnterFullScreenNotification;
extern NSString *const NSWindowWillExitFullScreenNotification;
extern NSApplication *NSApp;
extern const NSAppKitVersion NSAppKitVersionNumber;
BOOL NSMouseInRect(NSPoint, NSRect, BOOL);
void NSRectFill(NSRect);
#ifdef __cplusplus
}
#endif
// Only the x86_64 superclass footprint is public here. It sets the offsets
// recorded in Objective-C metadata for subclasses built against these headers.
@interface NSResponder : NSObject { @private unsigned char _bananaNSResponder[8]; }
- (void)setNextResponder:(NSResponder *)responder;
- (instancetype)init;
- (void)interpretKeyEvents:(NSArray *)arg0;
- (NSResponder *)nextResponder;
- (void)rightMouseDown:(NSEvent *)arg0;
@end

@interface NSApplication : NSResponder { @private unsigned char _bananaNSApplication[128]; }
- (void)setServicesMenu:(NSMenu *)menu;
- (void)setWindowsMenu:(NSMenu *)menu;
- (void)stop:(id)sender;
- (void)run;
- (NSWindow *)keyWindow;
- (NSEvent *)currentEvent;
- (void)postEvent:(NSEvent *)event atStart:(BOOL)first;
- (NSInteger)requestUserAttention:(NSUInteger)type;
- (NSMenu *)mainMenu;
- (void)setDelegate:(id<NSApplicationDelegate>)delegate;
- (void)sendEvent:(NSEvent *)event;
- (NSEvent *)nextEventMatchingMask:(NSEventMask)mask untilDate:(NSDate *)date
                           inMode:(NSRunLoopMode)mode dequeue:(BOOL)dequeue;
+ (NSApplication *)sharedApplication;
- (void)activateIgnoringOtherApps:(BOOL)arg0;
- (id<NSApplicationDelegate>)delegate;
- (void)finishLaunching;
- (NSArray *)orderedWindows;
- (BOOL)setActivationPolicy:(NSApplicationActivationPolicy)arg0;
- (void)setApplicationIconImage:(NSImage *)arg0;
- (void)setMainMenu:(NSMenu *)arg0;
- (NSWindow *)windowWithWindowNumber:(NSInteger)arg0;
@end

@interface NSAlert : NSObject
- (NSButton *)addButtonWithTitle:(NSString *)arg0;
#ifdef __BLOCKS__
- (void)beginSheetModalForWindow:(NSWindow *)arg0 completionHandler:(void (^)(NSModalResponse))arg1;
#endif
- (NSModalResponse)runModal;
- (void)setAlertStyle:(NSAlertStyle)arg0;
- (void)setInformativeText:(NSString *)arg0;
- (void)setMessageText:(NSString *)arg0;
@end

@interface NSBezierPath : NSObject
+ (NSBezierPath *)bezierPath;
- (void)addClip;
- (void)appendBezierPathWithRect:(NSRect)arg0;
@end

@interface NSImageRep : NSObject
@end

@interface NSBitmapImageRep : NSImageRep
- (instancetype)initWithBitmapDataPlanes:(unsigned char **)planes pixelsWide:(NSInteger)width
    pixelsHigh:(NSInteger)height bitsPerSample:(NSInteger)bits samplesPerPixel:(NSInteger)samples
    hasAlpha:(BOOL)alpha isPlanar:(BOOL)planar colorSpaceName:(NSString *)space
    bitmapFormat:(NSUInteger)format bytesPerRow:(NSInteger)stride bitsPerPixel:(NSInteger)depth;
- (unsigned char *)bitmapData;
- (instancetype)initWithBitmapDataPlanes:(unsigned char **)arg0 pixelsWide:(NSInteger)arg1 pixelsHigh:(NSInteger)arg2 bitsPerSample:(NSInteger)arg3 samplesPerPixel:(NSInteger)arg4 hasAlpha:(BOOL)arg5 isPlanar:(BOOL)arg6 colorSpaceName:(NSColorSpaceName)arg7 bytesPerRow:(NSInteger)arg8 bitsPerPixel:(NSInteger)arg9;
- (instancetype)initWithCGImage:(CGImageRef)arg0;
- (NSData *)representationUsingType:(NSBitmapImageFileType)arg0 properties:(NSDictionary *)arg1;
@end

@interface NSView : NSResponder { @private unsigned char _bananaNSView[136]; }
- (BOOL)mouse:(NSPoint)point inRect:(NSRect)rect;
- (void)registerForDraggedTypes:(NSArray *)types;
- (void)addTrackingArea:(NSTrackingArea *)area;
- (void)removeTrackingArea:(NSTrackingArea *)area;
- (void)updateTrackingAreas;
@property (nonatomic) NSAutoresizingMaskOptions autoresizingMask;
@property (nonatomic) NSRect bounds;
@property (nonatomic) NSRect frame;
@property (nonatomic, retain) CALayer * layer;
@property (nonatomic) BOOL wantsLayer;
- (void)addCursorRect:(NSRect)arg0 cursor:(NSCursor *)arg1;
- (void)addSubview:(NSView *)arg0;
- (NSRect)convertRect:(NSRect)arg0 toView:(NSView *)arg1;
- (NSRect)convertRectToBacking:(NSRect)arg0;
- (NSSize)convertSizeToBacking:(NSSize)arg0;
- (instancetype)initWithFrame:(NSRect)arg0;
- (void)removeFromSuperview;
- (void)resetCursorRects;
- (void)resizeWithOldSuperviewSize:(NSSize)arg0;
- (void)setAcceptsTouchEvents:(BOOL)arg0;
- (void)setHidden:(BOOL)arg0;
- (void)setWantsBestResolutionOpenGLSurface:(BOOL)arg0;
- (void)setWantsLayer:(BOOL)arg0;
- (NSView *)superview;
- (NSView *)viewWithTag:(NSInteger)arg0;
- (NSWindow *)window;
@end

@interface NSControl : NSView
@end

@interface NSButton : NSControl
- (void)setKeyEquivalent:(NSString *)arg0;
@end

@interface NSColor : NSObject
@property (nonatomic) CGColorRef CGColor;
+ (NSColor *)blackColor;
+ (NSColor *)clearColor;
- (void)set;
@end

@interface NSCursor : NSObject
- (void)set;
+ (NSCursor *)IBeamCursor;
+ (NSCursor *)arrowCursor;
+ (NSCursor *)closedHandCursor;
+ (NSCursor *)crosshairCursor;
+ (void)hide;
+ (NSCursor *)operationNotAllowedCursor;
+ (NSCursor *)pointingHandCursor;
+ (NSCursor *)resizeLeftRightCursor;
+ (NSCursor *)resizeUpDownCursor;
+ (void)unhide;
- (instancetype)initWithImage:(NSImage *)arg0 hotSpot:(NSPoint)arg1;
@end

@interface NSEvent : NSObject
+ (void)removeMonitor:(id)monitor;
#ifdef __BLOCKS__
+ (id)addLocalMonitorForEventsMatchingMask:(NSEventMask)mask handler:(NSEvent *(^)(NSEvent *))handler;
#endif
- (BOOL)hasPreciseScrollingDeltas;
+ (NSEvent *)otherEventWithType:(NSEventType)type location:(NSPoint)point
    modifierFlags:(NSEventModifierFlags)flags timestamp:(NSTimeInterval)time
    windowNumber:(NSInteger)number context:(NSGraphicsContext *)context
    subtype:(short)subtype data1:(NSInteger)a data2:(NSInteger)b;
- (CGFloat)scrollingDeltaX;
- (CGFloat)scrollingDeltaY;
+ (NSEventModifierFlags)modifierFlags;
+ (NSPoint)mouseLocation;
+ (NSUInteger)pressedMouseButtons;
- (NSInteger)buttonNumber;
- (NSInteger)clickCount;
- (NSInteger)data1;
- (NSInteger)data2;
- (CGFloat)deltaX;
- (CGFloat)deltaY;
- (BOOL)isARepeat;
- (BOOL)isDirectionInvertedFromDevice;
- (unsigned short)keyCode;
- (NSPoint)locationInWindow;
- (NSEventModifierFlags)modifierFlags;
- (NSPoint)mouseLocationOutsideOfEventStream;
- (NSEvent *)nextEventMatchingMask:(NSEventMask)arg0 untilDate:(NSDate *)arg1 inMode:(NSRunLoopMode)arg2 dequeue:(BOOL)arg3;
- (void)sendEvent:(NSEvent *)arg0;
- (void)setAcceptsMouseMovedEvents:(BOOL)arg0;
- (NSEventSubtype)subtype;
- (NSSet *)touchesMatchingPhase:(NSTouchPhase)arg0 inView:(NSView *)arg1;
- (NSEventType)type;
- (NSWindow *)window;
@end

@interface NSGraphicsContext : NSObject
+ (void)setCurrentContext:(NSGraphicsContext *)arg0;
- (void)restoreGraphicsState;
@end

@interface NSImage : NSObject
- (CGImageRef)CGImageForProposedRect:(NSRect *)arg0 context:(NSGraphicsContext *)arg1 hints:(NSDictionary *)arg2;
- (void)addRepresentation:(NSImageRep *)arg0;
- (instancetype)initWithContentsOfFile:(NSString *)arg0;
- (instancetype)initWithData:(NSData *)arg0;
- (instancetype)initWithSize:(NSSize)arg0;
@end

@interface NSMenu : NSObject
+ (void)setMenuBarVisible:(BOOL)arg0;
- (void)addItem:(NSMenuItem *)arg0;
- (NSMenuItem *)addItemWithTitle:(NSString *)arg0 action:(SEL)arg1 keyEquivalent:(NSString *)arg2;
- (instancetype)initWithTitle:(NSString *)arg0;
@end

@interface NSMenuItem : NSObject
+ (NSMenuItem *)separatorItem;
- (SEL)action;
- (instancetype)initWithTitle:(NSString *)arg0 action:(SEL)arg1 keyEquivalent:(NSString *)arg2;
- (void)setKeyEquivalentModifierMask:(NSEventModifierFlags)arg0;
- (void)setSubmenu:(NSMenu *)arg0;
@end

@interface NSOpenGLContext : NSObject { @private unsigned char _bananaNSOpenGLContext[16]; }
+ (void)clearCurrentContext;
+ (NSOpenGLContext *)currentContext;
- (struct _CGLContextObject *)CGLContextObj;
- (void)clearDrawable;
- (void)flushBuffer;
- (void)getValues:(GLint *)arg0 forParameter:(NSOpenGLContextParameter)arg1;
- (instancetype)initWithFormat:(NSOpenGLPixelFormat *)arg0 shareContext:(NSOpenGLContext *)arg1;
- (void)makeCurrentContext;
- (void)setValues:(const GLint *)arg0 forParameter:(NSOpenGLContextParameter)arg1;
- (void)setView:(NSView *)arg0;
- (void)update;
- (NSView *)view;
@end

@interface NSOpenGLPixelFormat : NSObject
- (instancetype)initWithAttributes:(const NSOpenGLPixelFormatAttribute *)arg0;
@end

@interface NSPasteboard : NSObject
- (NSArray *)readObjectsForClasses:(NSArray *)classes options:(NSDictionary *)options;
- (NSArray *)types;
+ (NSPasteboard *)generalPasteboard;
- (NSPasteboardType)availableTypeFromArray:(NSArray *)arg0;
- (NSInteger)changeCount;
- (NSData *)dataForType:(NSPasteboardType)arg0;
- (NSInteger)declareTypes:(NSArray *)arg0 owner:(id)arg1;
- (id)propertyListForType:(NSPasteboardType)arg0;
- (BOOL)setString:(NSString *)arg0 forType:(NSPasteboardType)arg1;
- (NSString *)stringForType:(NSPasteboardType)arg0;
@end

@interface NSScreen : NSObject
+ (NSArray *)screens;
- (NSDictionary *)deviceDescription;
- (NSRect)frame;
- (NSRect)visibleFrame;
@end

@interface NSTouch : NSObject
- (id)device;
- (id<NSObject,NSCopying>)identity;
- (NSPoint)normalizedPosition;
- (NSTouchPhase)phase;
@end

@interface NSWindow : NSResponder { @private unsigned char _bananaNSWindow[240]; }
- (instancetype)initWithContentRect:(NSRect)rect styleMask:(NSWindowStyleMask)mask
                             backing:(NSBackingStoreType)kind defer:(BOOL)defer;
- (void)center;
- (BOOL)setFrameAutosaveName:(NSString *)name;
- (void)setHasShadow:(BOOL)hasShadow;
- (void)setRestorable:(BOOL)restorable;
- (void)setTabbingMode:(NSInteger)mode;
- (void)setMiniwindowTitle:(NSString *)title;
- (void)setResizeIncrements:(NSSize)size;
- (void)setContentAspectRatio:(NSSize)ratio;
- (void)orderFront:(id)sender;
- (NSString *)miniwindowTitle;
- (void)setBackgroundColor:(NSColor *)color;
- (void)setIgnoresMouseEvents:(BOOL)ignore;
+ (NSInteger)windowNumberAtPoint:(NSPoint)point belowWindowWithWindowNumber:(NSInteger)number;
- (NSInteger)windowNumber;
- (NSUInteger)occlusionState;
- (NSPoint)cascadeTopLeftFromPoint:(NSPoint)point;
- (NSRect)frameRectForContentRect:(NSRect)rect styleMask:(NSWindowStyleMask)mask;
- (CGFloat)alphaValue;
- (BOOL)validateMenuItem:(NSMenuItem *)item;
- (NSWindowStyleMask)styleMask;
- (void)setTitle:(NSString *)title;
- (void)setDelegate:(id<NSWindowDelegate>)delegate;
- (void)setMovableByWindowBackground:(BOOL)movable;
- (void)setAcceptsMouseMovedEvents:(BOOL)accept;
- (NSPoint)mouseLocationOutsideOfEventStream;
- (void)sendEvent:(NSEvent *)event;
@property (nonatomic, retain) NSView * contentView;
+ (NSArray *)windowNumbersWithOptions:(NSWindowNumberListOptions)arg0;
- (CGFloat)backingScaleFactor;
- (BOOL)canBecomeKeyWindow;
- (void)close;
- (NSRect)contentRectForFrameRect:(NSRect)arg0;
- (NSRect)convertRectToScreen:(NSRect)arg0;
- (id<NSWindowDelegate>)delegate;
- (void)deminiaturize:(id)arg0;
- (NSRect)frame;
- (NSRect)frameRectForContentRect:(NSRect)arg0;
- (NSGraphicsContext *)graphicsContext;
- (BOOL)inLiveResize;
- (instancetype)initWithContentRect:(NSRect)arg0 styleMask:(NSWindowStyleMask)arg1 backing:(NSBackingStoreType)arg2 defer:(BOOL)arg3 screen:(NSScreen *)arg4;
- (BOOL)isKeyWindow;
- (BOOL)isMiniaturized;
- (BOOL)isMovableByWindowBackground;
- (BOOL)isOnActiveSpace;
- (BOOL)isVisible;
- (BOOL)isZoomed;
- (BOOL)makeFirstResponder:(NSResponder *)arg0;
- (void)makeKeyAndOrderFront:(id)arg0;
- (void)miniaturize:(id)arg0;
- (void)orderOut:(id)arg0;
- (void)registerForDraggedTypes:(NSArray *)arg0;
- (NSScreen *)screen;
- (void)setAlphaValue:(CGFloat)arg0;
- (void)setCollectionBehavior:(NSWindowCollectionBehavior)arg0;
- (void)setContentMaxSize:(NSSize)arg0;
- (void)setContentMinSize:(NSSize)arg0;
- (void)setContentSize:(NSSize)arg0;
- (void)setFrame:(NSRect)arg0 display:(BOOL)arg1;
- (void)setFrameOrigin:(NSPoint)arg0;
- (void)setLevel:(NSWindowLevel)arg0;
- (void)setOneShot:(BOOL)arg0;
- (void)setOpaque:(BOOL)arg0;
- (void)setStyleMask:(NSWindowStyleMask)arg0;
- (NSButton *)standardWindowButton:(NSWindowButton)arg0;
- (NSString *)title;
- (void)unregisterDraggedTypes;
- (void)zoom:(id)arg0;
@end

@interface NSPanel : NSWindow
@end

#endif
#define NSWindowOcclusionStateVisible 2
#define NSBitmapFormatAlphaNonpremultiplied 2
#define NSEventMaskKeyUp 2048
#define NSEventModifierFlagDeviceIndependentFlagsMask 4294901760
#define NSEventTypeApplicationDefined 15
#define NSFloatingWindowLevel 3
#define NSInformationalRequest 10
#define NSMainMenuWindowLevel 24
#define NSNormalWindowLevel 0
#define NSOpenGLContextParameterSurfaceOpacity 236
#define NSOpenGLPFAAlphaSize 11
#define NSOpenGLPFAAuxBuffers 7
#define NSOpenGLPFAClosestPolicy 74
#define NSOpenGLProfileVersion4_1Core 16640
#define NSTerminateCancel 0
#define NSTrackingActiveInKeyWindow 32
#define NSTrackingAssumeInside 256
#define NSTrackingCursorUpdate 4
#define NSTrackingEnabledDuringMouseDrag 1024
#define NSTrackingInVisibleRect 512
#define NSTrackingMouseEnteredAndExited 1
#define NSWindowTabbingModeDisallowed 2
typedef NSUInteger NSTrackingAreaOptions, NSApplicationTerminateReply;
#ifdef __OBJC__
@interface NSRunningApplication : NSObject
+ (instancetype)currentApplication;
- (BOOL)isFinishedLaunching;
@end
@interface NSTrackingArea : NSObject
- (instancetype)initWithRect:(NSRect)rect options:(NSTrackingAreaOptions)options owner:(id)owner userInfo:(NSDictionary *)info;
@end
#ifdef __cplusplus
extern "C" {
#endif
SEL NSSelectorFromString(NSString *);
extern NSString *const NSPasteboardTypeURL, *const NSPasteboardURLReadingFileURLsOnlyKey;
extern NSString *const NSCalibratedRGBColorSpace;
extern NSString *const NSTextInputContextKeyboardSelectionDidChangeNotification;
#ifdef __cplusplus
}
#endif
#endif
