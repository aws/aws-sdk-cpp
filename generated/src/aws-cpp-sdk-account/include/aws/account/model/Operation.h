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
enum class Operation { NOT_SET, PutMpaConfiguration, DeleteMpaConfiguration };

namespace OperationMapper {
AWS_ACCOUNT_API Operation GetOperationForName(const Aws::String& name);

AWS_ACCOUNT_API Aws::String GetNameForOperation(Operation value);
}  // namespace OperationMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
