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
enum class FindingSeverity { NOT_SET, CRITICAL, HIGH, MEDIUM, LOW, INFORMATIONAL };

namespace FindingSeverityMapper {
AWS_ACM_API FindingSeverity GetFindingSeverityForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForFindingSeverity(FindingSeverity value);
}  // namespace FindingSeverityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
