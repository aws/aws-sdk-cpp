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
enum class FormatType { NOT_SET, arn, filepath };

namespace FormatTypeMapper {
AWS_CLOUDEXTENSIONS_API FormatType GetFormatTypeForName(const Aws::String& name);

AWS_CLOUDEXTENSIONS_API Aws::String GetNameForFormatType(FormatType value);
}  // namespace FormatTypeMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
