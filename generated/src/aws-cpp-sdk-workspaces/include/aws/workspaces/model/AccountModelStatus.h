/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
namespace Model {
enum class AccountModelStatus { NOT_SET, ASSOCIATED };

namespace AccountModelStatusMapper {
AWS_WORKSPACES_API AccountModelStatus GetAccountModelStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAccountModelStatus(AccountModelStatus value);
}  // namespace AccountModelStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
