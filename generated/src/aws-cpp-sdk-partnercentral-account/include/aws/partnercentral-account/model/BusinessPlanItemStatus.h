/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
enum class BusinessPlanItemStatus { NOT_SET, NOT_STARTED, ON_TRACK, AT_RISK, DROPPED, COMPLETED, MISSED, NOT_COMPLETE };

namespace BusinessPlanItemStatusMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemStatus GetBusinessPlanItemStatusForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanItemStatus(BusinessPlanItemStatus value);
}  // namespace BusinessPlanItemStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
