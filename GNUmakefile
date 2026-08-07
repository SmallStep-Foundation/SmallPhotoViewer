# GNUmakefile for SmallPhotoViewer (Linux/GNUstep)
#
# Photo viewer with basic editing. Uses SmallStepLib for app lifecycle,
# menus, window style, and file dialogs. Shares CanvasView with SmallPaint
# for display and editing. Left/Right keys navigate previous/next photo.
#
# Build SmallStepLib first: cd ../SmallStepLib && make && make install
# Then: make

include $(GNUSTEP_MAKEFILES)/common.make

# Guard: always build the app by default. An explicit .DEFAULT_GOAL makes
# plain 'make' immune to reordering of rules below (e.g. a before-all::
# block before the application.make include would otherwise become the
# default goal and silently skip the app build).
.DEFAULT_GOAL := all

APP_NAME = SmallPhotoViewer

SmallPhotoViewer_OBJC_FILES = \
	main.m \
	App/AppDelegate.m \
	UI/PhotoWindow.m

SmallPhotoViewer_HEADER_FILES = \
	App/AppDelegate.h \
	UI/PhotoWindow.h

SmallPhotoViewer_INCLUDE_DIRS = \
	-I. \
	-IApp \
	-IUI \
	$(SMALLSTEP_INCLUDE_DIRS)

# SmallStep framework (shared discovery - SmallStepLib/GNUmakefile.include)
-include ../SmallStepLib/GNUmakefile.include

SmallPhotoViewer_LIBRARIES_DEPEND_UPON = -lobjc -lgnustep-gui -lgnustep-base
SmallPhotoViewer_LDFLAGS = $(SMALLSTEP_LIB_PATH) $(SMALLSTEP_LDFLAGS) -Wl,--allow-shlib-undefined
SmallPhotoViewer_ADDITIONAL_LDFLAGS = $(SMALLSTEP_LIB_PATH) $(SMALLSTEP_LDFLAGS) -lSmallStep
SmallPhotoViewer_TOOL_LIBS = -lSmallStep -lobjc

SmallPhotoViewer_RESOURCE_FILES = \
	Resources/SmallPhotoViewer.png \
	Resources/logo.png
# Application icon (bare filename; copied into the bundle Resources dir)
SmallPhotoViewer_APPLICATION_ICON = SmallPhotoViewer.png


include $(GNUSTEP_MAKEFILES)/application.make

# Copy the shared logo into Resources before the build (defined after
# the application.make include so it is not the makefile default goal)
before-all::
	mkdir -p Resources && cp -f ../SmallStepLib/Resources/logo.png Resources/logo.png 2>/dev/null || true

