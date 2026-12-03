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
enum class DBClusterGroupSnapshotType { NOT_SET, manual, automated, awsbackup };

namespace DBClusterGroupSnapshotTypeMapper {
AWS_RDS_API DBClusterGroupSnapshotType GetDBClusterGroupSnapshotTypeForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForDBClusterGroupSnapshotType(DBClusterGroupSnapshotType value);
}  // namespace DBClusterGroupSnapshotTypeMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
