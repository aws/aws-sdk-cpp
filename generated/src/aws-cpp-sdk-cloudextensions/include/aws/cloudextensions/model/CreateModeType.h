/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudExtensions {
namespace Model {
enum class CreateModeType { NOT_SET, PRIVATE_, PUBLIC_ };

namespace CreateModeTypeMapper {
AWS_CLOUDEXTENSIONS_API CreateModeType GetCreateModeTypeForName(const Aws::String& name);

AWS_CLOUDEXTENSIONS_API Aws::String GetNameForCreateModeType(CreateModeType value);
}  // namespace CreateModeTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
