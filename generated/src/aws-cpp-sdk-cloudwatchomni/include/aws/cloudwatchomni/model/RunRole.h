/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class RunRole { NOT_SET, TARGET, CONTROL };

namespace RunRoleMapper {
AWS_CLOUDWATCHOMNI_API RunRole GetRunRoleForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForRunRole(RunRole value);
}  // namespace RunRoleMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
