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
enum class CreditPurchaseSource { NOT_SET, MANUAL };

namespace CreditPurchaseSourceMapper {
AWS_KIROADMIN_API CreditPurchaseSource GetCreditPurchaseSourceForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForCreditPurchaseSource(CreditPurchaseSource value);
}  // namespace CreditPurchaseSourceMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
