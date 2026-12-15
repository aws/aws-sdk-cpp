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
enum class DBClusterGroupStatus { NOT_SET, creating, available, deleting, modifying, incompatible_restore, upgrading };

namespace DBClusterGroupStatusMapper {
AWS_RDS_API DBClusterGroupStatus GetDBClusterGroupStatusForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForDBClusterGroupStatus(DBClusterGroupStatus value);
}  // namespace DBClusterGroupStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
