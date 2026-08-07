//
//  PhotoWindow.h
//  SmallPhotoViewer
//
//  Main window: photo in scroll view with CanvasView (shared with SmallPaint)
//  for display and basic editing. Left/Right keys navigate folder. Open/Save
//  via SSFileDialog.
//

#import <AppKit/AppKit.h>

@class CanvasView;
@class ColorSwatchView;
@class PhotoContentView;

@interface PhotoWindow : NSWindow {
    PhotoContentView *_contentContainer;
    NSScrollView *_scrollView;
    CanvasView *_canvasView;
    NSView *_toolStrip;
    NSButton *_pencilButton;
    NSButton *_eraserButton;
    NSButton *_colorButton;
    ColorSwatchView *_colorSwatch;
    NSString *_documentPath;
    BOOL _documentDirty;
    NSArray *_folderImagePaths;  // sorted paths in current folder
    NSInteger _currentFolderIndex;
}

- (void)openDocument;
- (void)saveDocument;
- (void)saveDocumentAs;
- (void)previousPhoto;
- (void)nextPhoto;

@end
