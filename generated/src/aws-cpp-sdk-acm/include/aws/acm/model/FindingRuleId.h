/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class FindingRuleId {
  NOT_SET,
  NO_VALID_CERTIFICATE,
  ACM_RENEWAL_OVERDUE,
  EXPIRING_SOON,
  NO_USAGE_EVIDENCE,
  EXPIRED_CERTIFICATE_IN_USE
};

namespace FindingRuleIdMapper {
AWS_ACM_API FindingRuleId GetFindingRuleIdForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForFindingRuleId(FindingRuleId value);
}  // namespace FindingRuleIdMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
