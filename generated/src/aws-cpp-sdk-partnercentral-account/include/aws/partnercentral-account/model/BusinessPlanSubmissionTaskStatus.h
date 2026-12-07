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
enum class BusinessPlanSubmissionTaskStatus { NOT_SET, IN_PROGRESS, SUCCEEDED, FAILED, CANCELED };

namespace BusinessPlanSubmissionTaskStatusMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanSubmissionTaskStatus GetBusinessPlanSubmissionTaskStatusForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanSubmissionTaskStatus(BusinessPlanSubmissionTaskStatus value);
}  // namespace BusinessPlanSubmissionTaskStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
