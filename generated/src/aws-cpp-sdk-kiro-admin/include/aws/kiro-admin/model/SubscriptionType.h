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
enum class SubscriptionType { NOT_SET, CREDIT_POOL, KIRO_PRO, KIRO_PRO_PLUS, KIRO_POWER, KIRO_PRO_MAX };

namespace SubscriptionTypeMapper {
AWS_KIROADMIN_API SubscriptionType GetSubscriptionTypeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForSubscriptionType(SubscriptionType value);
}  // namespace SubscriptionTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
