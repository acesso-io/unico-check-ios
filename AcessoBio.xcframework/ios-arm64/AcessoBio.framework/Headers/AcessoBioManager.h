//
//  CameraBio.h
//  CaptureAcesso
//
//  Created by Matheus Domingos on 13/05/19.
//  Created by unico idtech. All rights reserved.
//
@import Foundation;
@import UIKit;
@class UnicoCheck;
@class UnicoCheckThemes;
@protocol Factories;

#import "iAcessoBioBuilder.h"
#import "AcessoBioThemeDelegate.h"
#import "AcessoBioCameraImpl.h"
#import "UnicoListener.h"

@interface AcessoBioManager : NSObject <iAcessoBioBuilder> {
    UnicoCheck *core;
    UnicoCheckThemes *unicoTheme;
}

- (id)initWithViewController:(id)view;
- (id)initWithViewController :(id)view delegate:(id)delegate;

NS_ASSUME_NONNULL_BEGIN

/// Builds the manager for the two-step chain (`prepare` / `open`). Keep a strong reference to `unicoListener`.
- (nullable instancetype)initWithViewController:(UIViewController *)viewController
                                  unicoListener:(id<UnicoListener>)unicoListener
    NS_SWIFT_NAME(init(viewController:unicoListener:));

NS_ASSUME_NONNULL_END

@end

