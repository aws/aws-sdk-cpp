/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class EnabledFrameworkFilterName { NOT_SET, framework, framework_version, project, type };

namespace EnabledFrameworkFilterNameMapper {
AWS_ASSURANCE_API EnabledFrameworkFilterName GetEnabledFrameworkFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEnabledFrameworkFilterName(EnabledFrameworkFilterName value);
}  // namespace EnabledFrameworkFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
