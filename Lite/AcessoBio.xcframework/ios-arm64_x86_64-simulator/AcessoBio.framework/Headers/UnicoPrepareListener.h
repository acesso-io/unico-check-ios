#ifndef UnicoPrepareListener_h
#define UnicoPrepareListener_h

@import Foundation;
#import "ErrorBio.h"
#import "UnicoOpener.h"

NS_ASSUME_NONNULL_BEGIN

/// Answers `AcessoBioCameraDelegate.prepare(_:listener:)` on the main queue. Exactly one of the two methods is called per prepare.
/// Keep a strong reference to the object returned by `build()` until the final outcome of `UnicoOpener.open:`: releasing it
/// before `onReady:` or `onFailed:` cancels the preparation and neither method is called, and releasing it before `open:`
/// makes `open:` answer 73306.
NS_SWIFT_NAME(UnicoPrepareListener)
@protocol UnicoPrepareListener <NSObject>

/// Everything is loaded; call `open(_:)` on the opener to show the capture.
- (void)onReady:(id<UnicoOpener>)opener NS_SWIFT_NAME(onReady(_:));

/// The preparation failed; there is no opener.
- (void)onFailed:(ErrorBio *)error NS_SWIFT_NAME(onFailed(_:));

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoPrepareListener_h */
