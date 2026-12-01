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
enum class SystemTableStatus { NOT_SET, DISABLED, PROVISIONING, ACTIVE, FAILED };

namespace SystemTableStatusMapper {
AWS_EMR_API SystemTableStatus GetSystemTableStatusForName(const Aws::String& name);

AWS_EMR_API Aws::String GetNameForSystemTableStatus(SystemTableStatus value);
}  // namespace SystemTableStatusMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
