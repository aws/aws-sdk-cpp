/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class CreditPurchaseStatus { NOT_SET, ACTIVE, CANCELLED };

namespace CreditPurchaseStatusMapper {
AWS_KIROADMIN_API CreditPurchaseStatus GetCreditPurchaseStatusForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForCreditPurchaseStatus(CreditPurchaseStatus value);
}  // namespace CreditPurchaseStatusMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
