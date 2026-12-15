/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class FilterComparison { NOT_SET, EQUALS, CONTAINS };

namespace FilterComparisonMapper {
AWS_CODA_API FilterComparison GetFilterComparisonForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForFilterComparison(FilterComparison value);
}  // namespace FilterComparisonMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
