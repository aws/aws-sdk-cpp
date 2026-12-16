/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/codebuild/CodeBuild_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CodeBuild {
namespace Model {
enum class ComputeType {
  NOT_SET,
  BUILD_GENERAL1_SMALL,
  BUILD_GENERAL1_MEDIUM,
  BUILD_GENERAL1_LARGE,
  BUILD_GENERAL1_XLARGE,
  BUILD_GENERAL1_2XLARGE,
  BUILD_LAMBDA_1GB,
  BUILD_LAMBDA_2GB,
  BUILD_LAMBDA_4GB,
  BUILD_LAMBDA_8GB,
  BUILD_LAMBDA_10GB,
  ATTRIBUTE_BASED_COMPUTE,
  CUSTOM_INSTANCE_TYPE,
  BUILD_MICROVM_BASE_512MB,
  BUILD_MICROVM_BASE_1GB,
  BUILD_MICROVM_BASE_2GB,
  BUILD_MICROVM_BASE_4GB,
  BUILD_MICROVM_BASE_8GB
};

namespace ComputeTypeMapper {
AWS_CODEBUILD_API ComputeType GetComputeTypeForName(const Aws::String& name);

AWS_CODEBUILD_API Aws::String GetNameForComputeType(ComputeType value);
}  // namespace ComputeTypeMapper
}  // namespace Model
}  // namespace CodeBuild
}  // namespace Aws
