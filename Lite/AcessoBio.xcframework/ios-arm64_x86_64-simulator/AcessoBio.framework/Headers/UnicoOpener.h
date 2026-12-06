#ifndef UnicoOpener_h
#define UnicoOpener_h

@import Foundation;
#import "UnicoResultListener.h"

NS_ASSUME_NONNULL_BEGIN

/// Handed to `UnicoPrepareListener.onReady:`. Valid for one `open:` only: a second call, an opener of a
/// replaced prepare and an opener whose preparation expired answer `UnicoResultListener.onError:` with 73306.
NS_SWIFT_NAME(UnicoOpener)
@protocol UnicoOpener <NSObject>

/// Shows the capture. The result arrives on `listener`, which the SDK holds strongly from this call until the final outcome.
- (void)open:(id<UnicoResultListener>)listener NS_SWIFT_NAME(open(_:));

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoOpener_h */
