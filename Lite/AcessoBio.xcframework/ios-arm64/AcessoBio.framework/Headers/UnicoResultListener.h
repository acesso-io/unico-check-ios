#ifndef UnicoResultListener_h
#define UnicoResultListener_h

@import Foundation;
#import "ErrorBio.h"

@class SuccessResult;
@class ProgressEvent;

NS_ASSUME_NONNULL_BEGIN

/// Receives the outcome of one `UnicoOpener.open(_:)`, on the main queue.
///
/// An object that conforms to both this protocol and `UnicoListener` receives the errors of both in the same `onError:`.
/// An error raised before the capture opens (simulator, no network) is delivered once to each listener, so that
/// object receives it twice.
NS_SWIFT_NAME(UnicoResultListener)
@protocol UnicoResultListener <NSObject>

- (void)onSuccess:(SuccessResult *)result NS_SWIFT_NAME(onSuccess(_:));

/// The capture failed. A user cancel is not reported here: it goes to `UnicoListener.onUserClosed`.
- (void)onError:(ErrorBio *)error NS_SWIFT_NAME(onError(_:));

@optional
- (void)onProgressUpdate:(ProgressEvent *)event NS_SWIFT_NAME(onProgressUpdate(_:));

@end

NS_ASSUME_NONNULL_END

#endif /* UnicoResultListener_h */
