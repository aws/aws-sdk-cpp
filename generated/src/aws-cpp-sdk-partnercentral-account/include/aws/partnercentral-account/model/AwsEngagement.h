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
enum class AwsEngagement { NOT_SET, ENABLED, DISABLED };

namespace AwsEngagementMapper {
AWS_PARTNERCENTRALACCOUNT_API AwsEngagement GetAwsEngagementForName(const Aws::String& name);

AWS_PARTNERCENTRALACCOUNT_API Aws::String GetNameForAwsEngagement(AwsEngagement value);
}  // namespace AwsEngagementMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
