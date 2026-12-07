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
enum class BusinessPlanItemStage { NOT_SET, BUILD, MARKET, SELL, ONBOARD };

namespace BusinessPlanItemStageMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemStage GetBusinessPlanItemStageForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanItemStage(BusinessPlanItemStage value);
}  // namespace BusinessPlanItemStageMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
