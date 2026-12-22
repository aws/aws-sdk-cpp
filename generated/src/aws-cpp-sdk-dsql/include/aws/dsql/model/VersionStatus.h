/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQL_EXPORTS.h>

namespace Aws {
namespace DSQL {
namespace Model {
enum class VersionStatus { NOT_SET, IN_PROGRESS, PENDING_MULTI_REGION_SYNC, COMPLETE, FAILED };

namespace VersionStatusMapper {
AWS_DSQL_API VersionStatus GetVersionStatusForName(const Aws::String& name);

AWS_DSQL_API Aws::String GetNameForVersionStatus(VersionStatus value);
}  // namespace VersionStatusMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
