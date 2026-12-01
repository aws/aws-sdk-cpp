/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class AccountScopeMode { NOT_SET, ALL_ACCOUNTS, INCLUDE, EXCLUDE };

namespace AccountScopeModeMapper {
AWS_ACM_API AccountScopeMode GetAccountScopeModeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAccountScopeMode(AccountScopeMode value);
}  // namespace AccountScopeModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
