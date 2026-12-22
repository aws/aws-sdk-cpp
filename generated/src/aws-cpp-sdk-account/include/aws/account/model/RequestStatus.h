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
enum class RequestStatus { NOT_SET, PENDING, APPROVED, FAILED, CANCELLED };

namespace RequestStatusMapper {
AWS_ACCOUNT_API RequestStatus GetRequestStatusForName(const Aws::String& name);

AWS_ACCOUNT_API Aws::String GetNameForRequestStatus(RequestStatus value);
}  // namespace RequestStatusMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
