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
enum class BusinessPlanAttachmentImportTaskStatus { NOT_SET, IN_PROGRESS, SUCCEEDED, FAILED, CANCELED };

namespace BusinessPlanAttachmentImportTaskStatusMapper {
AWS_PARTNERCENTRALACCOUNT_API BusinessPlanAttachmentImportTaskStatus
GetBusinessPlanAttachmentImportTaskStatusForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForBusinessPlanAttachmentImportTaskStatus(BusinessPlanAttachmentImportTaskStatus value);
}  // namespace BusinessPlanAttachmentImportTaskStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
