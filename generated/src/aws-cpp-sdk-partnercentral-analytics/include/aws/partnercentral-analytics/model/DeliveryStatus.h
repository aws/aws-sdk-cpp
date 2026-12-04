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
enum class DeliveryStatus { NOT_SET, Initiated, Pending, Created, Create_Failed, Deleted, Delete_Failed };

namespace DeliveryStatusMapper {
AWS_PARTNERCENTRALANALYTICS_API DeliveryStatus GetDeliveryStatusForName(const Aws::String& name);

AWS_PARTNERCENTRALANALYTICS_API Aws::String GetNameForDeliveryStatus(DeliveryStatus value);
}  // namespace DeliveryStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
