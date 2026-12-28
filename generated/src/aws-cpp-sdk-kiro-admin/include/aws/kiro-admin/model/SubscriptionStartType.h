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
enum class SubscriptionStartType { NOT_SET, ADMIN, JUST_IN_TIME };

namespace SubscriptionStartTypeMapper {
AWS_KIROADMIN_API SubscriptionStartType GetSubscriptionStartTypeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForSubscriptionStartType(SubscriptionStartType value);
}  // namespace SubscriptionStartTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
