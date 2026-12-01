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
enum class DecisionReason { NOT_SET, NO_DENY_MATCH, MALICIOUS_PACKAGE, POLICY_RULE_MATCHED };

namespace DecisionReasonMapper {
AWS_CONTINUUM_API DecisionReason GetDecisionReasonForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForDecisionReason(DecisionReason value);
}  // namespace DecisionReasonMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
