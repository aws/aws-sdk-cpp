/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {
enum class DeliveryState { NOT_SET, ACTIVE, INITIAL_DELIVERY, DELAYED, ACTION_NEEDED, CANCELLED };

namespace DeliveryStateMapper {
AWS_PARTNERCENTRALANALYTICS_API DeliveryState GetDeliveryStateForName(const Aws::String& name);

AWS_PARTNERCENTRALANALYTICS_API Aws::String GetNameForDeliveryState(DeliveryState value);
}  // namespace DeliveryStateMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
