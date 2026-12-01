/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class EnforcementMode { NOT_SET, NONE, AUDIT, ENFORCE };

namespace EnforcementModeMapper {
AWS_CONTINUUM_API EnforcementMode GetEnforcementModeForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForEnforcementMode(EnforcementMode value);
}  // namespace EnforcementModeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
