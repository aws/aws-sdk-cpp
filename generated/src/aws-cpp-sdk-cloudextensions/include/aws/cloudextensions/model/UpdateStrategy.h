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
enum class UpdateStrategy { NOT_SET, AUTOMATIC, MANUAL };

namespace UpdateStrategyMapper {
AWS_CLOUDEXTENSIONS_API UpdateStrategy GetUpdateStrategyForName(const Aws::String& name);

AWS_CLOUDEXTENSIONS_API Aws::String GetNameForUpdateStrategy(UpdateStrategy value);
}  // namespace UpdateStrategyMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
