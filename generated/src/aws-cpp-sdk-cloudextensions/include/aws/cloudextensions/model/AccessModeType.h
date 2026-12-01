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
enum class AccessModeType { NOT_SET, READ_ONLY, READ_WRITE };

namespace AccessModeTypeMapper {
AWS_CLOUDEXTENSIONS_API AccessModeType GetAccessModeTypeForName(const Aws::String& name);

AWS_CLOUDEXTENSIONS_API Aws::String GetNameForAccessModeType(AccessModeType value);
}  // namespace AccessModeTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
