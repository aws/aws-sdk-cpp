/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/startups/Startups_EXPORTS.h>

namespace Aws {
namespace Startups {
namespace Model {
enum class SpendSummaryErrorCode { NOT_SET, ACCESS_DENIED, DATA_UNAVAILABLE, INTERNAL_ERROR, THROTTLED };

namespace SpendSummaryErrorCodeMapper {
AWS_STARTUPS_API SpendSummaryErrorCode GetSpendSummaryErrorCodeForName(const Aws::String& name);

AWS_STARTUPS_API Aws::String GetNameForSpendSummaryErrorCode(SpendSummaryErrorCode value);
}  // namespace SpendSummaryErrorCodeMapper
}  // namespace Model
}  // namespace Startups
}  // namespace Aws
