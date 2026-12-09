
LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := JHOU_ANTI_CRASH
LOCAL_SRC_FILES := src/main.cpp
LOCAL_C_INCLUDES := $(LOCAL_PATH)/include
LOCAL_CPPFLAGS += -std=c++17
LOCAL_LDLIBS := -llog

include $(BUILD_SHARED_LIBRARY)

