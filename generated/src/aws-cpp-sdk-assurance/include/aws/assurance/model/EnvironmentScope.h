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
enum class EnvironmentScope { NOT_SET, ORGANIZATION, SINGLE_ACCOUNT };

namespace EnvironmentScopeMapper {
AWS_ASSURANCE_API EnvironmentScope GetEnvironmentScopeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEnvironmentScope(EnvironmentScope value);
}  // namespace EnvironmentScopeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
