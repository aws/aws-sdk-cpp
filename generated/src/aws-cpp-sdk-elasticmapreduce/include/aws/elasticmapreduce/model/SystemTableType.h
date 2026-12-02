/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>

namespace Aws {
namespace EMR {
namespace Model {
enum class SystemTableType { NOT_SET, JOB_RUNS, JOB_LIFECYCLE, SESSIONS, SESSION_LIFECYCLE };

namespace SystemTableTypeMapper {
AWS_EMR_API SystemTableType GetSystemTableTypeForName(const Aws::String& name);

AWS_EMR_API Aws::String GetNameForSystemTableType(SystemTableType value);
}  // namespace SystemTableTypeMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
