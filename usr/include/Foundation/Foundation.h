#pragma once
#include <CoreServices/CoreServices.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <pthread.h>
#include <CoreGraphics/CGDisplay.h>
#include <dispatch/dispatch.h>
#include <AvailabilityMacros.h>
#include <limits.h>
#if defined(__arm64__) || defined(__aarch64__)
#include <stdbool.h>
typedef bool BOOL;
#else
typedef signed char BOOL;
#endif
typedef long NSInteger;
typedef unsigned long NSUInteger;
typedef double NSTimeInterval;
typedef struct { NSInteger majorVersion, minorVersion, patchVersion; } NSOperatingSystemVersion;
typedef UInt16 unichar;
typedef struct _NSRange { NSUInteger location, length; } NSRange, *NSRangePointer;
#include <Foundation/NSGeometry.h>
#define YES ((BOOL)1)
#define NO ((BOOL)0)
#define NSNotFound __LONG_MAX__
#define NSUIntegerMax (~(NSUInteger)0)
static inline NSRange NSMakeRange(NSUInteger start, NSUInteger count) {
    NSRange r = {start, count};
    return r;
}
typedef NSUInteger NSSearchPathDirectory;
typedef NSUInteger NSSearchPathDomainMask;
typedef NSUInteger NSKeyValueObservingOptions;
typedef NSUInteger NSStringEncoding;
typedef NSUInteger NSStringEncodingConversionOptions;
typedef NSUInteger NSURLBookmarkResolutionOptions;
typedef NSUInteger NSXMLNodeKind;
typedef NSUInteger NSXMLNodeOptions;
typedef NSInteger NSComparisonResult;
#define NSOrderedAscending (-1)
#define NSOrderedSame 0
#define NSOrderedDescending 1
#define NSApplicationSupportDirectory 14
#define NSDocumentDirectory 9
#define NSKeyValueObservingOptionNew 1
#define NSMoviesDirectory 17
#define NSPicturesDirectory 19
#define NSURLBookmarkResolutionWithoutMounting 512
#define NSURLBookmarkResolutionWithoutUI 256
#define NSUTF32LittleEndianStringEncoding 0x9c000100U
#define NSUTF8StringEncoding 4
#define NSUserDomainMask 1
#ifdef __OBJC__
#define Nil ((Class)0)
@class NSObject, NSString, NSMutableString, NSArray;
@class NSMutableArray, NSDictionary, NSMutableDictionary, NSSet;
@class NSMutableSet, NSData, NSMutableData, NSDate;
@class NSAttributedString, NSBundle, NSError, NSException;
@class NSFileManager, NSNotification, NSNotificationCenter, NSNumber;
@class NSProcessInfo, NSTimer, NSURL, NSUserDefaults;
@class NSXMLNode, NSXMLDocument, NSXMLElement, NSXMLDTD;
@class NSAutoreleasePool, NSValue, NSThread, NSRunLoop;
@class NSIndexSet;
typedef NSString * NSNotificationName;
typedef NSString * NSRunLoopMode;
typedef NSString * NSURLResourceKey;
typedef struct _NSZone NSZone;
@protocol NSObject
- (BOOL)isEqual:(id)arg0;
- (Class)class;
- (id)self;
- (id)performSelector:(SEL)arg0;
- (id)performSelector:(SEL)arg0 withObject:(id)arg1;
- (id)performSelector:(SEL)arg0 withObject:(id)arg1 withObject:(id)arg2;
- (BOOL)isProxy;
- (BOOL)isKindOfClass:(Class)arg0;
- (BOOL)isMemberOfClass:(Class)arg0;
- (BOOL)conformsToProtocol:(Protocol *)arg0;
- (BOOL)respondsToSelector:(SEL)arg0;
- (id)retain;
- (oneway void)release;
- (id)autorelease;
- (NSUInteger)retainCount;
- (NSZone *)zone;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@optional
@property (readonly, copy) NSString * debugDescription;
@end
@protocol NSCopying
@end
typedef struct {
    unsigned long state;
    __unsafe_unretained id *itemsPtr;
    unsigned long *mutationsPtr;
    unsigned long extra[5];
} NSFastEnumerationState;
@protocol NSFastEnumeration
- (NSUInteger)countByEnumeratingWithState:(NSFastEnumerationState *)state
                                 objects:(__unsafe_unretained id *)buffer count:(NSUInteger)capacity;
@end
#ifdef __cplusplus
extern "C" {
#endif
extern const NSPoint NSZeroPoint;
extern const NSSize NSZeroSize;
extern const NSRect NSZeroRect;
Class NSClassFromString(NSString *);
void NSLog(NSString *, ...) __attribute__((not_tail_called));
NSArray *NSSearchPathForDirectoriesInDomains(NSSearchPathDirectory, NSSearchPathDomainMask, BOOL);
NSString *NSTemporaryDirectory(void);
extern NSString *const NSDefaultRunLoopMode;
extern NSString *const NSURLIsAliasFileKey;
#ifdef __cplusplus
}
#endif
__attribute__((objc_root_class))
@interface NSObject <NSObject> { Class isa; }
- (id)valueForKey:(NSString *)key;
- (NSString *)description;
- (NSUInteger)hash;
+ (instancetype)alloc;
+ (Class)class;
+ (instancetype)new;
- (void)addObserver:(NSObject *)arg0 forKeyPath:(NSString *)arg1 options:(NSKeyValueObservingOptions)arg2 context:(void *)arg3;
- (instancetype)autorelease;
- (Class)class;
- (id)copy;
- (void)dealloc;
- (instancetype)init;
- (BOOL)isEqual:(id)arg0;
- (BOOL)isKindOfClass:(Class)arg0;
- (id)mutableCopy;
- (void)performSelectorOnMainThread:(SEL)arg0 withObject:(id)arg1 waitUntilDone:(BOOL)arg2;
- (void)release;
- (void)removeObserver:(NSObject *)arg0 forKeyPath:(NSString *)arg1;
- (BOOL)respondsToSelector:(SEL)arg0;
- (instancetype)retain;
@end

@interface NSString : NSObject <NSCopying>
- (NSInteger)integerValue;
- (int)intValue;
- (double)doubleValue;
- (BOOL)boolValue;
- (NSString *)lowercaseString;
- (NSString *)uppercaseString;
- (BOOL)hasPrefix:(NSString *)prefix;
- (BOOL)hasSuffix:(NSString *)suffix;
- (NSData *)dataUsingEncoding:(NSStringEncoding)encoding;
+ (instancetype)string;
+ (instancetype)stringWithCString:(const char *)arg0 encoding:(NSStringEncoding)arg1;
+ (instancetype)stringWithFormat:(NSString *)arg0, ...;
+ (instancetype)stringWithUTF8String:(const char *)arg0;
- (const char *)UTF8String;
- (NSComparisonResult)caseInsensitiveCompare:(NSString *)arg0;
- (const char *)fileSystemRepresentation;
- (BOOL)getBytes:(void *)arg0 maxLength:(NSUInteger)arg1 usedLength:(NSUInteger *)arg2 encoding:(NSStringEncoding)arg3 options:(NSStringEncodingConversionOptions)arg4 range:(NSRange)arg5 remainingRange:(NSRangePointer)arg6;
- (BOOL)getCString:(char *)arg0 maxLength:(NSUInteger)arg1 encoding:(NSStringEncoding)arg2;
- (instancetype)initWithBytes:(const void *)arg0 length:(NSUInteger)arg1 encoding:(NSStringEncoding)arg2;
- (instancetype)initWithData:(NSData *)arg0 encoding:(NSStringEncoding)arg1;
- (instancetype)initWithFormat:(NSString *)arg0, ...;
- (instancetype)initWithUTF8String:(const char *)arg0;
- (BOOL)isEqualToString:(NSString *)arg0;
- (NSUInteger)length;
- (NSUInteger)lengthOfBytesUsingEncoding:(NSStringEncoding)arg0;
- (NSRange)rangeOfString:(NSString *)arg0;
- (NSString *)stringByAppendingPathComponent:(NSString *)arg0;
- (NSString *)stringByAppendingPathExtension:(NSString *)arg0;
- (NSString *)stringByAppendingString:(NSString *)arg0;
- (NSString *)stringByDeletingLastPathComponent;
- (NSString *)stringByStandardizingPath;
@end

@interface NSMutableString : NSString
- (void)setString:(NSString *)text;
- (void)appendFormat:(NSString *)arg0, ...;
@end

@interface NSArray<__covariant Element> : NSObject <NSFastEnumeration>
- (BOOL)containsObject:(Element)object;
+ (instancetype)arrayWithObjects:(const id [])objects count:(NSUInteger)count;
- (Element)firstObject;
- (Element)lastObject;
- (Element)objectAtIndexedSubscript:(NSUInteger)index;
+ (instancetype)array;
+ (instancetype)arrayWithArray:(NSArray *)arg0;
+ (instancetype)arrayWithObject:(id)arg0;
- (NSUInteger)count;
- (Element)objectAtIndex:(NSUInteger)arg0;
@end

@interface NSMutableArray<Element> : NSArray<Element>
- (void)setObject:(Element)object atIndexedSubscript:(NSUInteger)index;
- (void)removeAllObjects;
- (void)removeLastObject;
- (void)addObject:(id)arg0;
- (void)addObjectsFromArray:(NSArray *)arg0;
- (instancetype)init;
- (void)removeObject:(id)arg0;
- (void)removeObjectsInArray:(NSArray *)arg0;
@end

@interface NSDictionary<__covariant Key, __covariant Value> : NSObject <NSFastEnumeration>
+ (instancetype)dictionaryWithObjects:(const id [])objects forKeys:(const id<NSCopying> [])keys
                                count:(NSUInteger)count;
- (Value)objectForKeyedSubscript:(Key)key;
+ (instancetype)dictionary;
+ (NSDictionary *)dictionaryWithContentsOfFile:(NSString *)arg0;
- (NSArray *)allKeys;
- (NSArray *)allValues;
- (NSUInteger)count;
- (instancetype)initWithObjectsAndKeys:(id)arg0, ...;
- (id)objectForKey:(id)arg0;
- (BOOL)writeToFile:(NSString *)arg0 atomically:(BOOL)arg1;
@end

@interface NSMutableDictionary<Key, Value> : NSDictionary<Key, Value>
- (void)setObject:(Value)object forKeyedSubscript:(Key)key;
- (void)removeObjectForKey:(Key)key;
- (instancetype)init;
- (void)setObject:(id)arg0 forKey:(id)arg1;
@end

@interface NSSet : NSObject <NSFastEnumeration>
- (id)anyObject;
@end

@interface NSMutableSet : NSSet
@end

@interface NSData : NSObject
+ (instancetype)data;
+ (instancetype)dataWithBytes:(const void *)arg0 length:(NSUInteger)arg1;
+ (instancetype)dataWithBytesNoCopy:(void *)arg0 length:(NSUInteger)arg1 freeWhenDone:(BOOL)arg2;
+ (instancetype)dataWithContentsOfFile:(NSString *)arg0;
- (const void *)bytes;
- (instancetype)initWithBytes:(const void *)arg0 length:(NSUInteger)arg1;
- (BOOL)isEqualToData:(NSData *)arg0;
- (NSUInteger)length;
- (BOOL)writeToFile:(NSString *)arg0 atomically:(BOOL)arg1;
@end

@interface NSMutableData : NSData
+ (instancetype)dataWithLength:(NSUInteger)arg0;
- (void)appendData:(NSData *)arg0;
- (void *)mutableBytes;
@end

@interface NSDate : NSObject
+ (NSDate *)distantFuture;
+ (instancetype)dateWithTimeIntervalSinceNow:(NSTimeInterval)seconds;
+ (NSDate *)distantPast;
@end

@interface NSAttributedString : NSObject
- (NSUInteger)length;
- (instancetype)initWithString:(NSString *)text;
- (instancetype)initWithAttributedString:(NSAttributedString *)text;
- (NSString *)string;
@end

@interface NSMutableAttributedString : NSAttributedString
- (NSMutableString *)mutableString;
@end
@interface NSBundle : NSObject
+ (instancetype)bundleWithPath:(NSString *)path;
- (NSString *)pathForResource:(NSString *)name ofType:(NSString *)type;
- (BOOL)loadNibNamed:(NSString *)name owner:(id)owner topLevelObjects:(NSArray **)objects;
- (Class)classNamed:(NSString *)name;
+ (NSBundle *)mainBundle;
+ (NSArray *)preferredLocalizationsFromArray:(NSArray *)arg0;
- (NSURL *)appStoreReceiptURL;
- (NSString *)bundleIdentifier;
- (NSString *)bundlePath;
- (NSDictionary *)infoDictionary;
- (NSArray *)localizations;
- (NSString *)localizedStringForKey:(NSString *)arg0 value:(NSString *)arg1 table:(NSString *)arg2;
- (id)objectForInfoDictionaryKey:(NSString *)arg0;
- (NSString *)resourcePath;
@end

@interface NSError : NSObject
- (NSString *)localizedDescription;
- (NSString *)domain;
- (NSInteger)code;
@end

__attribute__((objc_exception))
@interface NSException : NSObject
- (NSString *)reason;
@end

@interface NSFileManager : NSObject
+ (NSFileManager *)defaultManager;
- (NSURL *)URLForDirectory:(NSSearchPathDirectory)arg0 inDomain:(NSSearchPathDomainMask)arg1 appropriateForURL:(NSURL *)arg2 create:(BOOL)arg3 error:(NSError **)arg4;
- (BOOL)fileExistsAtPath:(NSString *)arg0;
- (NSString *)stringWithFileSystemRepresentation:(const char *)arg0 length:(NSUInteger)arg1;
- (BOOL)trashItemAtURL:(NSURL *)arg0 resultingItemURL:(NSURL **)arg1 error:(NSError **)arg2;
@end

@interface NSNotification : NSObject
- (id)object;
- (NSDictionary *)userInfo;
@end

@interface NSNotificationCenter : NSObject
- (void)removeObserver:(id)observer;
+ (NSNotificationCenter *)defaultCenter;
- (void)addObserver:(id)arg0 selector:(SEL)arg1 name:(NSNotificationName)arg2 object:(id)arg3;
- (void)removeObserver:(id)arg0 name:(NSNotificationName)arg1 object:(id)arg2;
@end

@interface NSNumber : NSObject <NSCopying>
+ (NSNumber *)numberWithChar:(signed char)value;
+ (NSNumber *)numberWithUnsignedChar:(unsigned char)value;
+ (NSNumber *)numberWithShort:(short)value;
+ (NSNumber *)numberWithUnsignedShort:(unsigned short)value;
+ (NSNumber *)numberWithInt:(int)value;
+ (NSNumber *)numberWithUnsignedInt:(unsigned)value;
+ (NSNumber *)numberWithLong:(long)value;
+ (NSNumber *)numberWithUnsignedLong:(unsigned long)value;
+ (NSNumber *)numberWithLongLong:(long long)value;
+ (NSNumber *)numberWithUnsignedLongLong:(unsigned long long)value;
+ (NSNumber *)numberWithFloat:(float)value;
+ (NSNumber *)numberWithDouble:(double)value;
+ (NSNumber *)numberWithInteger:(NSInteger)value;
+ (NSNumber *)numberWithUnsignedInteger:(NSUInteger)value;
- (NSString *)stringValue;
- (NSUInteger)unsignedIntegerValue;
+ (NSNumber *)numberWithBool:(BOOL)arg0;
- (BOOL)boolValue;
- (double)doubleValue;
- (int)intValue;
- (NSInteger)integerValue;
- (unsigned int)unsignedIntValue;
@end

@interface NSProcessInfo : NSObject
+ (NSProcessInfo *)processInfo;
- (NSOperatingSystemVersion)operatingSystemVersion;
- (NSString *)processName;
@end

@interface NSTimer : NSObject
+ (NSTimer *)scheduledTimerWithTimeInterval:(NSTimeInterval)arg0 target:(id)arg1 selector:(SEL)arg2 userInfo:(id)arg3 repeats:(BOOL)arg4;
@end

@interface NSURL : NSObject
+ (instancetype)URLByResolvingBookmarkData:(NSData *)arg0 options:(NSURLBookmarkResolutionOptions)arg1 relativeToURL:(NSURL *)arg2 bookmarkDataIsStale:(BOOL *)arg3 error:(NSError **)arg4;
+ (NSData *)bookmarkDataWithContentsOfURL:(NSURL *)arg0 error:(NSError **)arg1;
+ (NSURL *)fileURLWithPath:(NSString *)arg0;
- (const char *)fileSystemRepresentation;
- (BOOL)getResourceValue:(id *)arg0 forKey:(NSURLResourceKey)arg1 error:(NSError **)arg2;
- (NSString *)path;
@end

@interface NSUserDefaults : NSObject
+ (NSUserDefaults *)standardUserDefaults;
- (void)registerDefaults:(NSDictionary *)arg0;
@end

@interface NSXMLNode : NSObject
- (NSXMLNode *)childAtIndex:(NSUInteger)arg0;
- (NSUInteger)childCount;
- (NSXMLNodeKind)kind;
- (NSString *)name;
- (NSXMLNode *)nextNode;
- (NSXMLNode *)nextSibling;
- (NSArray *)nodesForXPath:(NSString *)arg0 error:(NSError **)arg1;
- (NSXMLNode *)parent;
- (NSXMLNode *)previousSibling;
- (NSXMLDocument *)rootDocument;
- (NSString *)stringValue;
@end

@interface NSXMLDocument : NSXMLNode
- (NSXMLDTD *)DTD;
- (instancetype)initWithData:(NSData *)arg0 options:(NSXMLNodeOptions)arg1 error:(NSError **)arg2;
- (NSXMLElement *)rootElement;
@end

@interface NSXMLElement : NSXMLNode
- (NSXMLNode *)attributeForName:(NSString *)arg0;
- (NSArray *)namespaces;
@end

@interface NSXMLDTD : NSXMLNode
@end

@interface NSAutoreleasePool : NSObject
- (void)drain;
@end

@interface NSValue : NSObject
@end

@interface NSThread : NSObject
+ (void)detachNewThreadSelector:(SEL)selector toTarget:(id)target withObject:(id)object;
@end

@interface NSRunLoop : NSObject
@end

@interface NSIndexSet : NSObject
@end

#endif

#include <Foundation/NSObject.h>
#define NSUTF32StringEncoding 2348810496
#define NSASCIIStringEncoding 1
