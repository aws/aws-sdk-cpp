/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
enum class EnablementStatus { NOT_SET, ENABLED, DISABLED };

namespace EnablementStatusMapper {
AWS_RESILIENCEHUBV2_API EnablementStatus GetEnablementStatusForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForEnablementStatus(EnablementStatus value);
}  // namespace EnablementStatusMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
