#pragma once
#include <Metal/MTLTypes.h>
typedef NSUInteger MTLBlendFactor;
typedef NSUInteger MTLBlendOperation;
typedef NSUInteger MTLLoadAction;
typedef NSUInteger MTLPixelFormat;
typedef NSUInteger MTLPrimitiveType;
typedef NSUInteger MTLResourceOptions;
typedef NSUInteger MTLSamplerMinMagFilter;
typedef NSUInteger MTLTextureType;
typedef NSUInteger MTLTextureUsage;
typedef NSUInteger MTLStorageMode;
#define MTLBlendFactorDestinationAlpha 8
#define MTLBlendFactorDestinationColor 6
#define MTLBlendFactorOne 1
#define MTLBlendFactorOneMinusDestinationAlpha 9
#define MTLBlendFactorOneMinusDestinationColor 7
#define MTLBlendFactorOneMinusSourceAlpha 5
#define MTLBlendFactorOneMinusSourceColor 3
#define MTLBlendFactorSourceAlpha 4
#define MTLBlendFactorSourceColor 2
#define MTLBlendFactorZero 0
#define MTLBlendOperationAdd 0
#define MTLBlendOperationMax 4
#define MTLBlendOperationMin 3
#define MTLBlendOperationReverseSubtract 2
#define MTLBlendOperationSubtract 1
#define MTLLoadActionClear 2
#define MTLLoadActionDontCare 0
#define MTLLoadActionLoad 1
#define MTLPixelFormatBGRA8Unorm 80
#define MTLPixelFormatR8Unorm 10
#define MTLPixelFormatRG8Unorm 30
#define MTLPixelFormatRGBA8Unorm 70
#define MTLPrimitiveTypeLineStrip 2
#define MTLPrimitiveTypePoint 0
#define MTLPrimitiveTypeTriangle 3
#define MTLPrimitiveTypeTriangleStrip 4
#define MTLResourceStorageModePrivate 32
#define MTLResourceStorageModeShared 0
#define MTLSamplerMinMagFilterLinear 1
#define MTLSamplerMinMagFilterNearest 0
#define MTLStorageModePrivate 2
#define MTLStorageModeShared 0
#define MTLTextureType2DArray 3
#define MTLTextureUsageRenderTarget 4
#define MTLTextureUsageShaderRead 1
#ifdef __OBJC__
@class MTLRenderPassAttachmentDescriptor, MTLRenderPassColorAttachmentDescriptor, MTLRenderPassColorAttachmentDescriptorArray, MTLRenderPassDescriptor;
@class MTLRenderPipelineColorAttachmentDescriptor, MTLRenderPipelineColorAttachmentDescriptorArray, MTLRenderPipelineDescriptor, MTLSamplerDescriptor;
@class MTLTextureDescriptor;
@protocol MTLCommandEncoder, MTLResource, MTLFunction, MTLDrawable;
@protocol MTLBlitCommandEncoder, MTLBuffer, MTLCommandBuffer, MTLCommandQueue;
@protocol MTLDevice, MTLLibrary, MTLRenderCommandEncoder, MTLTexture;
@protocol MTLRenderPipelineState, MTLSamplerState;
@protocol MTLCommandEncoder <NSObject>
@property (nonatomic, retain) NSString * label;
- (void)endEncoding;
@end

@protocol MTLResource <NSObject>
@property (nonatomic, retain) NSString * label;
@end

@protocol MTLFunction <NSObject>
@end

@protocol MTLDrawable <NSObject>
@end

@protocol MTLBlitCommandEncoder <MTLCommandEncoder>
- (void)copyFromBuffer:(id<MTLBuffer>)arg0 sourceOffset:(NSUInteger)arg1 toBuffer:(id<MTLBuffer>)arg2 destinationOffset:(NSUInteger)arg3 size:(NSUInteger)arg4;
@end

@protocol MTLBuffer <MTLResource>
- (void *)contents;
@end

@protocol MTLCommandBuffer <NSObject>
- (id<MTLBlitCommandEncoder>)blitCommandEncoder;
- (void)commit;
- (void)presentDrawable:(id<MTLDrawable>)arg0;
- (id<MTLRenderCommandEncoder>)renderCommandEncoderWithDescriptor:(MTLRenderPassDescriptor *)arg0;
- (void)waitUntilCompleted;
@end

@protocol MTLCommandQueue <NSObject>
@property (nonatomic, retain) NSString * label;
- (id<MTLCommandBuffer>)commandBuffer;
@end

@protocol MTLDevice <NSObject>
- (id<MTLBuffer>)newBufferWithLength:(NSUInteger)arg0 options:(MTLResourceOptions)arg1;
- (id<MTLCommandQueue>)newCommandQueue;
- (id<MTLLibrary>)newLibraryWithData:(dispatch_data_t)arg0 error:(NSError **)arg1;
- (id<MTLRenderPipelineState>)newRenderPipelineStateWithDescriptor:(MTLRenderPipelineDescriptor *)arg0 error:(NSError **)arg1;
- (id<MTLSamplerState>)newSamplerStateWithDescriptor:(MTLSamplerDescriptor *)arg0;
- (id<MTLTexture>)newTextureWithDescriptor:(MTLTextureDescriptor *)arg0;
@end

@protocol MTLLibrary <NSObject>
@property (nonatomic, retain) NSString * label;
- (id<MTLFunction>)newFunctionWithName:(NSString *)arg0;
@end

@protocol MTLRenderCommandEncoder <MTLCommandEncoder>
- (void)drawPrimitives:(MTLPrimitiveType)arg0 vertexStart:(NSUInteger)arg1 vertexCount:(NSUInteger)arg2;
- (void)setFragmentBuffer:(id<MTLBuffer>)arg0 offset:(NSUInteger)arg1 atIndex:(NSUInteger)arg2;
- (void)setFragmentBytes:(const void *)arg0 length:(NSUInteger)arg1 atIndex:(NSUInteger)arg2;
- (void)setFragmentSamplerState:(id<MTLSamplerState>)arg0 atIndex:(NSUInteger)arg1;
- (void)setFragmentTexture:(id<MTLTexture>)arg0 atIndex:(NSUInteger)arg1;
- (void)setRenderPipelineState:(id<MTLRenderPipelineState>)arg0;
- (void)setScissorRect:(MTLScissorRect)arg0;
- (void)setVertexBuffer:(id<MTLBuffer>)arg0 offset:(NSUInteger)arg1 atIndex:(NSUInteger)arg2;
- (void)setVertexBytes:(const void *)arg0 length:(NSUInteger)arg1 atIndex:(NSUInteger)arg2;
- (void)setViewport:(MTLViewport)arg0;
@end

@protocol MTLTexture <MTLResource>
@property (nonatomic) NSUInteger height;
@property (nonatomic) MTLPixelFormat pixelFormat;
@property (nonatomic) NSUInteger width;
- (void)getBytes:(void *)arg0 bytesPerRow:(NSUInteger)arg1 fromRegion:(MTLRegion)arg2 mipmapLevel:(NSUInteger)arg3;
- (void)replaceRegion:(MTLRegion)arg0 mipmapLevel:(NSUInteger)arg1 slice:(NSUInteger)arg2 withBytes:(const void *)arg3 bytesPerRow:(NSUInteger)arg4 bytesPerImage:(NSUInteger)arg5;
- (void)replaceRegion:(MTLRegion)arg0 mipmapLevel:(NSUInteger)arg1 withBytes:(const void *)arg2 bytesPerRow:(NSUInteger)arg3;
@end

@protocol MTLRenderPipelineState <NSObject>
@end

@protocol MTLSamplerState <NSObject>
@end

@interface MTLRenderPassAttachmentDescriptor : NSObject
@property (nonatomic) MTLLoadAction loadAction;
@property (nonatomic, retain) id<MTLTexture> texture;
@end

@interface MTLRenderPassColorAttachmentDescriptor : MTLRenderPassAttachmentDescriptor
@property (nonatomic) MTLClearColor clearColor;
@end

@interface MTLRenderPassColorAttachmentDescriptorArray : NSObject
- (MTLRenderPassColorAttachmentDescriptor *)objectAtIndexedSubscript:(NSUInteger)index;
@end

@interface MTLRenderPassDescriptor : NSObject
@property (nonatomic, retain) MTLRenderPassColorAttachmentDescriptorArray * colorAttachments;
+ (MTLRenderPassDescriptor *)renderPassDescriptor;
@end

@interface MTLRenderPipelineColorAttachmentDescriptor : NSObject
@property (nonatomic) MTLBlendOperation alphaBlendOperation;
@property (nonatomic) BOOL blendingEnabled;
@property (nonatomic) MTLBlendFactor destinationAlphaBlendFactor;
@property (nonatomic) MTLBlendFactor destinationRGBBlendFactor;
@property (nonatomic) MTLPixelFormat pixelFormat;
@property (nonatomic) MTLBlendOperation rgbBlendOperation;
@property (nonatomic) MTLBlendFactor sourceAlphaBlendFactor;
@property (nonatomic) MTLBlendFactor sourceRGBBlendFactor;
@end

@interface MTLRenderPipelineColorAttachmentDescriptorArray : NSObject
- (MTLRenderPipelineColorAttachmentDescriptor *)objectAtIndexedSubscript:(NSUInteger)index;
@end

@interface MTLRenderPipelineDescriptor : NSObject
@property (nonatomic, retain) MTLRenderPipelineColorAttachmentDescriptorArray * colorAttachments;
@property (nonatomic, retain) id<MTLFunction> fragmentFunction;
@property (nonatomic, retain) NSString * label;
@property (nonatomic, retain) id<MTLFunction> vertexFunction;
@end

@interface MTLSamplerDescriptor : NSObject
@property (nonatomic) MTLSamplerMinMagFilter magFilter;
@property (nonatomic) MTLSamplerMinMagFilter minFilter;
@end

@interface MTLTextureDescriptor : NSObject
@property (nonatomic) NSUInteger arrayLength;
@property (nonatomic) NSUInteger height;
@property (nonatomic) MTLPixelFormat pixelFormat;
@property (nonatomic) MTLTextureType textureType;
@property (nonatomic) MTLTextureUsage usage;
@property (nonatomic) NSUInteger width;
+ (MTLTextureDescriptor *)texture2DDescriptorWithPixelFormat:(MTLPixelFormat)arg0 width:(NSUInteger)arg1 height:(NSUInteger)arg2 mipmapped:(BOOL)arg3;
@end

#ifdef __cplusplus
extern "C" {
#endif
id<MTLDevice> MTLCreateSystemDefaultDevice(void);
#ifdef __cplusplus
}
#endif
#endif
