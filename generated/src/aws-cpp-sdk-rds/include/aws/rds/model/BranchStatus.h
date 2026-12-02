/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>

namespace Aws {
namespace RDS {
namespace Model {
enum class BranchStatus { NOT_SET, creating, available, deleting, failed, insufficient_capacity, incompatible_network };

namespace BranchStatusMapper {
AWS_RDS_API BranchStatus GetBranchStatusForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForBranchStatus(BranchStatus value);
}  // namespace BranchStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
