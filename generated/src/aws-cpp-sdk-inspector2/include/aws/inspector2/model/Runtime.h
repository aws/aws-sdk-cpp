/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/inspector2/Inspector2_EXPORTS.h>

namespace Aws {
namespace Inspector2 {
namespace Model {
enum class Runtime {
  NOT_SET,
  NODEJS,
  NODEJS_12_X,
  NODEJS_14_X,
  NODEJS_16_X,
  JAVA_8,
  JAVA_8_AL2,
  JAVA_11,
  PYTHON_3_7,
  PYTHON_3_8,
  PYTHON_3_9,
  UNSUPPORTED,
  NODEJS_18_X,
  GO_1_X,
  JAVA_17,
  PYTHON_3_10,
  PYTHON_3_11,
  DOTNETCORE_3_1,
  DOTNET_6,
  DOTNET_7,
  RUBY_2_7,
  RUBY_3_2,
  DOTNET_10,
  NODEJS_24_X,
  NODEJS_22_X,
  JAVA_21,
  JAVA_25,
  PYTHON_3_12,
  PYTHON_3_13,
  PYTHON_3_14,
  RUBY_3_3,
  DOTNET_8,
  NODEJS_20_X,
  NODEJS_26_X
};

namespace RuntimeMapper {
AWS_INSPECTOR2_API Runtime GetRuntimeForName(const Aws::String& name);

AWS_INSPECTOR2_API Aws::String GetNameForRuntime(Runtime value);
}  // namespace RuntimeMapper
}  // namespace Model
}  // namespace Inspector2
}  // namespace Aws
