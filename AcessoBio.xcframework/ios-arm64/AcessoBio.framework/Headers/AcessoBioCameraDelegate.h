//
//  AcessoBioCamera.h
//  AcessoBio
//
//  Created by Matheus Domingos on 30/07/21.
//  Copyright © 2021 Matheus Domingos Acesso. All rights reserved.
//

#ifndef AcessoBioCameraDelegate_h
#define AcessoBioCameraDelegate_h

#import "SelfieCameraDelegate.h"
#import "DocumentCameraDelegate.h"
#import "AcessoBioCameraOpener.h"
#import "UnicoPrepareListener.h"
@protocol AcessoBioConfigDataSource;

@protocol AcessoBioCameraDelegate

- (void)prepareSelfieCamera: (id <SelfieCameraDelegate>)delegate jsonConfigName: (NSString *)jsonConfigName;
- (void)prepareSelfieCamera: (id <SelfieCameraDelegate>)delegate jsonConfigName: (NSString *)jsonConfigName bundle:(NSBundle *)bundle;
- (void)prepareSelfieCamera: (id <SelfieCameraDelegate>)delegate config: (id <AcessoBioConfigDataSource>)config;

- (void)prepareDocumentCamera: (id <DocumentCameraDelegate>)delegate jsonConfigName: (NSString *)jsonConfigName __attribute__((deprecated("Document capture is deprecated and will be removed in a future version.")));
- (void)prepareDocumentCamera: (id <DocumentCameraDelegate>)delegate jsonConfigName: (NSString *)jsonConfigName bundle:(NSBundle *)bundle __attribute__((deprecated("Document capture is deprecated and will be removed in a future version.")));
- (void)prepareDocumentCamera: (id <DocumentCameraDelegate>)delegate config: (id <AcessoBioConfigDataSource>)config __attribute__((deprecated("Document capture is deprecated and will be removed in a future version.")));

/// Prepares the SDK and opens the selfie capture using only the webAppToken (no sdkKey configured in the app).
/// The sdkKey is resolved by the backend from the token. Results and errors (prepare or capture) arrive on the delegate.
- (void)prepareAndOpenSelfieCamera:(id <AcessoBioSelfieDelegate>)delegate
                       webAppToken:(NSString *)webAppToken
    NS_SWIFT_NAME(prepareAndOpenSelfieCamera(_:webAppToken:))
    __attribute__((deprecated("Use prepare(_:listener:) and UnicoOpener.open(_:) instead.")));

/// Prepares the capture from the webAppToken (no sdkKey configured in the app) without showing any SDK screen,
/// then calls `onReady:` with an opener; `UnicoOpener.open:` shows the capture.
/// This is the entry point of the capture lite edition.
/// Prepare shows no permission prompt and does not use the camera, the microphone or location updates.
/// Keep a strong reference to the object returned by `build()` until the final outcome of `open:`;
/// without it `open:` answers 73306.
- (void)prepare:(NSString *)webAppToken
       listener:(id <UnicoPrepareListener>)listener
    NS_SWIFT_NAME(prepare(_:listener:));

@end

#endif /* AcessoBioCamera_h */
