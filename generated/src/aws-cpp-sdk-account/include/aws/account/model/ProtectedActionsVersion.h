/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Account {
namespace Model {
enum class ProtectedActionsVersion { NOT_SET, V1 };

namespace ProtectedActionsVersionMapper {
AWS_ACCOUNT_API ProtectedActionsVersion GetProtectedActionsVersionForName(const Aws::String& name);

AWS_ACCOUNT_API Aws::String GetNameForProtectedActionsVersion(ProtectedActionsVersion value);
}  // namespace ProtectedActionsVersionMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
