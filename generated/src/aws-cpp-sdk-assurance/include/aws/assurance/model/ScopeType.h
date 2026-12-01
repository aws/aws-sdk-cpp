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
enum class ScopeType { NOT_SET, ENVIRONMENT, PROJECT };

namespace ScopeTypeMapper {
AWS_ASSURANCE_API ScopeType GetScopeTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForScopeType(ScopeType value);
}  // namespace ScopeTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
