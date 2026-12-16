/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class DefaultContactSubscriptionStatus { NOT_SET, INHERIT, OPT_OUT };

namespace DefaultContactSubscriptionStatusMapper {
AWS_SESV2_API DefaultContactSubscriptionStatus GetDefaultContactSubscriptionStatusForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForDefaultContactSubscriptionStatus(DefaultContactSubscriptionStatus value);
}  // namespace DefaultContactSubscriptionStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
