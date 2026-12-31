#import <Foundation/Foundation.h>

NSUInteger countEnabled(NSArray<NSString *> *keys)
{
    @autoreleasepool {
        NSDictionary<NSString *, NSNumber *> *flags = @{@"debug": @NO, @"visible": @YES};
        NSUInteger count = 0;
        for (NSString *key in keys)
            if ([flags[key] boolValue]) ++count;
        return count;
    }
}

NSArray<NSNumber *> *defaults(void)
{
    return @[@0, @1.5, @42U, @(NSNotFound)];
}
