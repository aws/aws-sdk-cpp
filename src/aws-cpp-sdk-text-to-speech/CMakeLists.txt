# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include(CheckIncludeFiles)

file(GLOB text_to_speech_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/text-to-speech/*.cpp")
set(text_to_speech_driver "")
set(text_to_speech_definitions "")
set(text_to_speech_options "")
set(text_to_speech_include_dirs "")
set(text_to_speech_libs "")

if (PLATFORM_APPLE)
    find_library(COREAUDIO_LIBRARY CoreAudio)
endif ()

if (PLATFORM_WINDOWS)
    set(text_to_speech_driver windows)
    set(text_to_speech_definitions WAVE_OUT)
    set(text_to_speech_libs Winmm)
elseif (PLATFORM_APPLE AND COREAUDIO_LIBRARY)
    find_path(COREAUDIO_INCLUDE_DIR CoreAudioTypes.h)
    find_library(AUDIOTOOLBOX_LIBRARY AudioToolbox)
    find_path(AUDIOTOOLBOX_INCLUDE_DIR AudioQueue.h)
    find_library(FOUNDATION_LIBRARY CoreFoundation)
    set(text_to_speech_driver apple)
    set(text_to_speech_definitions CORE_AUDIO)
    set(text_to_speech_options -Wno-gnu-zero-variadic-macro-arguments -Wno-four-char-constants -Wno-nullability-extension)
    set(text_to_speech_include_dirs ${COREAUDIO_INCLUDE_DIR} ${AUDIOTOOLBOX_INCLUDE_DIR})
    set(text_to_speech_libs ${COREAUDIO_LIBRARY} ${AUDIOTOOLBOX_LIBRARY} ${FOUNDATION_LIBRARY})
elseif (PLATFORM_LINUX OR PLATFORM_APPLE)
    check_include_files("pulse/simple.h" HAVE_PULSE)
    if (HAVE_PULSE)
        set(text_to_speech_driver linux)
        set(text_to_speech_definitions PULSE)
        set(text_to_speech_libs pulse pulse-simple)
    else ()
        message(WARNING "The PulseAudio headers weren't found, so text-to-speech builds without an audio driver. "
                "Install libpulse-dev or pulseaudio-libs-devel, or pass TextToSpeechManager your own PCMOutputDriverFactory.")
    endif ()
endif ()

if (text_to_speech_driver)
    file(GLOB text_to_speech_driver_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/text-to-speech/${text_to_speech_driver}/*.cpp")
    list(APPEND text_to_speech_sources ${text_to_speech_driver_sources})
endif ()

aws_sdk_library(text-to-speech
        DESCRIPTION "High-level C++ SDK for Polly"
        EXPORT_DEFINE AWS_TEXT_TO_SPEECH_EXPORTS
        DEPENDS polly
        SOURCES ${text_to_speech_sources})
set_target_properties(aws-cpp-sdk-text-to-speech PROPERTIES UNITY_BUILD OFF)
target_compile_definitions(aws-cpp-sdk-text-to-speech PRIVATE ${text_to_speech_definitions})
target_compile_options(aws-cpp-sdk-text-to-speech PRIVATE ${text_to_speech_options})
target_include_directories(aws-cpp-sdk-text-to-speech PRIVATE ${text_to_speech_include_dirs})
target_link_libraries(aws-cpp-sdk-text-to-speech PRIVATE ${text_to_speech_libs})
