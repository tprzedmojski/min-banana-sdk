#import <Foundation/Foundation.h>
#include <stdio.h>

extern NSUInteger countEnabled(NSArray<NSString *> *);

@interface BananaRecord : NSObject
@end

@implementation BananaRecord
@end

int main(void)
{
    @autoreleasepool {
        NSString *word = [NSString stringWithUTF8String:"banana"];
        if (![word isEqualToString:@"banana"]) {
            NSLog(@"Unexpected string %@", word);
            return 3;
        }
        if (countEnabled(@[@"debug", @"visible"]) != 1) return 1;
        @try {
            @throw [BananaRecord new];
        } @catch (BananaRecord *record) {
#if !__has_feature(objc_arc)
            [record release];
#endif
            return puts([word UTF8String]) < 0;
        }
    }
    return 2;
}
