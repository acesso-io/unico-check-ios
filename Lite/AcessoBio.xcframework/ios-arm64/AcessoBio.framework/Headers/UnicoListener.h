#ifndef UnicoListener_h
#define UnicoListener_h

@import Foundation;
#import "ErrorBio.h"

NS_ASSUME_NONNULL_BEGIN

/// Receives what happens to the SDK itself, outside of one capture result: errors raised while
/// the SDK works and the user closing the capture. Pass it to `AcessoBioManager(viewController:unicoListener:)`.
///
/// An object that conforms to both this protocol and `UnicoResultListener` receives the errors of both in the same `onError:`.
/// An error raised before the capture opens (simulator, no network) is delivered once to each listener, so that
/// object receives it twice.
NS_SWIFT_NAME(UnicoListener)
@protocol UnicoListener <NSObject>

/// An error that does not belong to a capture result.
- (void)onError:(ErrorBio *)error NS_SWIFT_NAME(onError(_:));

/// The user closed the capture without finishing it. Delivered here only, never as an error of the result listener.
///
/// A `UnicoOpener` whose preparation was only minimised opens again from here. Reopening with no condition traps
/// the user, because every close triggers another open and no 73306 breaks the sequence any more: gate it on a
/// user action or on a number of attempts you count.
- (void)onUserClosed NS_SWIFT_NAME(onUserClosed());

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoListener_h */
