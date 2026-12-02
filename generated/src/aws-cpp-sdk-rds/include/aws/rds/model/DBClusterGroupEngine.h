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
enum class DBClusterGroupEngine { NOT_SET, aurora_postgresql, aurora_mysql };

namespace DBClusterGroupEngineMapper {
AWS_RDS_API DBClusterGroupEngine GetDBClusterGroupEngineForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForDBClusterGroupEngine(DBClusterGroupEngine value);
}  // namespace DBClusterGroupEngineMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
