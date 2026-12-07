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
enum class BusinessPlanHistoryScope { NOT_SET, PLAN, ITEM };

namespace BusinessPlanHistoryScopeMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryScope GetBusinessPlanHistoryScopeForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanHistoryScope(BusinessPlanHistoryScope value);
}  // namespace BusinessPlanHistoryScopeMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
