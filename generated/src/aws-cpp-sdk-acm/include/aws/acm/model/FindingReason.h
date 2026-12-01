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
enum class FindingReason { NOT_SET, USAGE_NOT_OBSERVABLE, EXPIRED_NOT_IN_USE, NOT_IN_USE };

namespace FindingReasonMapper {
AWS_ACM_API FindingReason GetFindingReasonForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForFindingReason(FindingReason value);
}  // namespace FindingReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
