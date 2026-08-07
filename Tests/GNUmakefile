#
# SmallPhotoViewer unit tests
# Build from SmallPhotoViewer: make -f Tests/GNUmakefile
# Run: ./Tests/obj/test_SmallPhotoViewer
#

include $(GNUSTEP_MAKEFILES)/common.make

# SmallStep framework (shared discovery - SmallStepLib/GNUmakefile.include)
-include ../../SmallStepLib/GNUmakefile.include

TOOL_NAME = test_SmallPhotoViewer
test_SmallPhotoViewer_OBJC_FILES = SmallPhotoViewerTests.m ../App/AppDelegate.m ../UI/PhotoWindow.m
test_SmallPhotoViewer_INCLUDE_DIRS = -I.. -I../App -I../UI
test_SmallPhotoViewer_INCLUDE_DIRS += $(SMALLSTEP_INCLUDE_DIRS) -I../../SmallStepLib/Tests
test_SmallPhotoViewer_TOOL_LIBS = -lSmallStep -lgnustep-gui -lgnustep-base -lobjc
test_SmallPhotoViewer_LDFLAGS = $(SMALLSTEP_LIB_PATH) $(SMALLSTEP_LDFLAGS) -Wl,--allow-shlib-undefined

before-all::
	$(MAKE) -C ../../SmallStepLib
	$(MAKE) -C ..

include $(GNUSTEP_MAKEFILES)/tool.make
