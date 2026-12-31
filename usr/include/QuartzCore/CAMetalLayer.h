#pragma once
#include <Metal/Metal.h>
#ifdef __OBJC__
@protocol CAMetalDrawable <MTLDrawable>
@property (nonatomic, retain) id<MTLTexture> texture;
@end

@interface CALayer : NSObject
@property (nonatomic) CGColorRef backgroundColor;
@property (nonatomic) CGFloat contentsScale;
+ (instancetype)layer;
@end

@interface CAMetalLayer : CALayer
@property (nonatomic, retain) id<MTLDevice> device;
@property (nonatomic) BOOL displaySyncEnabled;
@property (nonatomic) CGSize drawableSize;
@property (nonatomic) BOOL framebufferOnly;
- (id<CAMetalDrawable>)nextDrawable;
@end

#endif
