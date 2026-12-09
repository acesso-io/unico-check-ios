#ifndef UnicoOpener_h
#define UnicoOpener_h

@import Foundation;
#import "UnicoResultListener.h"

NS_ASSUME_NONNULL_BEGIN

/// Handed to `UnicoPrepareListener.onReady:`. It opens one capture: a success, an error, or a check that fails
/// before the capture opens ends it, and from then on `open:` answers `UnicoResultListener.onError:` with 73306,
/// as it does for an opener whose prepare was replaced and one whose preparation expired.
/// A manual close does not end it: the same opener shows the capture again where the user stopped. Handle 73306
/// after a manual close all the same, since not every capture can be shown again.
NS_SWIFT_NAME(UnicoOpener)
@protocol UnicoOpener <NSObject>

/// Shows the capture. The result arrives on `listener`, which the SDK holds strongly from this call until the final outcome.
- (void)open:(id<UnicoResultListener>)listener NS_SWIFT_NAME(open(_:));

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoOpener_h */
