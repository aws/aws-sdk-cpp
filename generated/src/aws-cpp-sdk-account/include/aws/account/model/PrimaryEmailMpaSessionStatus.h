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
enum class PrimaryEmailMpaSessionStatus { NOT_SET, PENDING_APPROVAL, APPROVED, CANCELLED, FAILED };

namespace PrimaryEmailMpaSessionStatusMapper {
AWS_ACCOUNT_API PrimaryEmailMpaSessionStatus GetPrimaryEmailMpaSessionStatusForName(const Aws::String& name);

AWS_ACCOUNT_API Aws::String GetNameForPrimaryEmailMpaSessionStatus(PrimaryEmailMpaSessionStatus value);
}  // namespace PrimaryEmailMpaSessionStatusMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
