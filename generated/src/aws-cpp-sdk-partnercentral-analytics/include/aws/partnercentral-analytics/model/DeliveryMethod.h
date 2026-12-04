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
enum class DeliveryMethod { NOT_SET, S3 };

namespace DeliveryMethodMapper {
AWS_PARTNERCENTRALANALYTICS_API DeliveryMethod GetDeliveryMethodForName(const Aws::String& name);

AWS_PARTNERCENTRALANALYTICS_API Aws::String GetNameForDeliveryMethod(DeliveryMethod value);
}  // namespace DeliveryMethodMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
