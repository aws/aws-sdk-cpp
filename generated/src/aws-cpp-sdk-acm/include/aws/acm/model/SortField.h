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
enum class SortField { NOT_SET, NOT_AFTER, NOT_BEFORE, USAGE_COUNT, SUBJECT, HIGHEST_FINDING_SEVERITY };

namespace SortFieldMapper {
AWS_ACM_API SortField GetSortFieldForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForSortField(SortField value);
}  // namespace SortFieldMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
