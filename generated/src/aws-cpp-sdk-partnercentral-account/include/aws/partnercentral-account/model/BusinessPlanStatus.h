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
enum class BusinessPlanStatus { NOT_SET, DRAFT, ACTIVE, CANCELED, COMPLETED, IN_REVIEW };

namespace BusinessPlanStatusMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanStatus GetBusinessPlanStatusForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanStatus(BusinessPlanStatus value);
}  // namespace BusinessPlanStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
