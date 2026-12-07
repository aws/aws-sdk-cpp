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
enum class BusinessPlanHistoryAction { NOT_SET, CREATE, UPDATE, DELETE_ };

namespace BusinessPlanHistoryActionMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryAction GetBusinessPlanHistoryActionForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanHistoryAction(BusinessPlanHistoryAction value);
}  // namespace BusinessPlanHistoryActionMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
