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
enum class BusinessPlanHistoryChangeActor { NOT_SET, PARTNER, AWS };

namespace BusinessPlanHistoryChangeActorMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryChangeActor GetBusinessPlanHistoryChangeActorForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanHistoryChangeActor(BusinessPlanHistoryChangeActor value);
}  // namespace BusinessPlanHistoryChangeActorMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
