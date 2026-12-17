#ifndef UnicoOpener_h
#define UnicoOpener_h

@import Foundation;
#import "UnicoResultListener.h"

NS_ASSUME_NONNULL_BEGIN

/// Handed to `UnicoPrepareListener.onReady:`. It opens one capture: a success, an error, or a check that fails
/// before the capture opens ends it, and from then on `open:` answers `UnicoResultListener.onError:` with 73306,
/// as it does for an opener whose prepare was replaced.
/// A manual close does not end a capture that was loaded hidden: the same opener shows it again where the user
/// stopped. A capture that could not be loaded hidden (consent screen, iOS 13 and 14, location permission not
/// decided yet) is ended by the close like any other outcome, so handle 73306 after a manual close and prepare again.
/// `UnicoListener.onUserClosed` is reported once the capture screen is gone, so an `open:` from inside it does not
/// meet the screen still leaving.
NS_SWIFT_NAME(UnicoOpener)
@protocol UnicoOpener <NSObject>

/// Shows the capture. The result arrives on `listener`, which the SDK holds strongly.
- (void)open:(id<UnicoResultListener>)listener NS_SWIFT_NAME(open(_:));

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoOpener_h */
