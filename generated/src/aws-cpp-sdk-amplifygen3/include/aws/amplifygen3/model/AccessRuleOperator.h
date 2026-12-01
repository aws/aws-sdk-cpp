/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class AccessRuleOperator { NOT_SET, EQUALS, CONTAINS, BEGINS_WITH, ENDS_WITH };

namespace AccessRuleOperatorMapper {
AWS_AMPLIFYGEN3_API AccessRuleOperator GetAccessRuleOperatorForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAccessRuleOperator(AccessRuleOperator value);
}  // namespace AccessRuleOperatorMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
