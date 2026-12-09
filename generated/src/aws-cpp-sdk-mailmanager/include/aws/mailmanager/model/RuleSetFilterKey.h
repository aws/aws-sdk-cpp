/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>

namespace Aws {
namespace MailManager {
namespace Model {
enum class RuleSetFilterKey { NOT_SET, CONTAINS_ACTION_TYPE };

namespace RuleSetFilterKeyMapper {
AWS_MAILMANAGER_API RuleSetFilterKey GetRuleSetFilterKeyForName(const Aws::String& name);

AWS_MAILMANAGER_API Aws::String GetNameForRuleSetFilterKey(RuleSetFilterKey value);
}  // namespace RuleSetFilterKeyMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
