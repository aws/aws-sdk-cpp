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
enum class VersionAction { NOT_SET, DEFAULT, ALLOW, DRAIN, CANCEL, DECOMMISSION };

namespace VersionActionMapper {
AWS_DSQL_API VersionAction GetVersionActionForName(const Aws::String& name);

AWS_DSQL_API Aws::String GetNameForVersionAction(VersionAction value);
}  // namespace VersionActionMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
