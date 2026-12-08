# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_skip_unless_built(AWS::text-to-speech AWS::polly)

add_executable(polly_sample "${CMAKE_CURRENT_SOURCE_DIR}/main.cpp")
target_link_libraries(polly_sample PRIVATE AWS::text-to-speech AWS::polly)
aws_sdk_set_target_defaults(polly_sample)
