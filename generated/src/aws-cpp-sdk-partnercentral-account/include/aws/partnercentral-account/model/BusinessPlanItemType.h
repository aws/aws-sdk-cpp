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
enum class BusinessPlanItemType { NOT_SET, GOAL, KPI, INITIATIVE, ACTIVITY, PARTNERSHIP_GOAL, STRATEGIC_GOAL };

namespace BusinessPlanItemTypeMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemType GetBusinessPlanItemTypeForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanItemType(BusinessPlanItemType value);
}  // namespace BusinessPlanItemTypeMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
