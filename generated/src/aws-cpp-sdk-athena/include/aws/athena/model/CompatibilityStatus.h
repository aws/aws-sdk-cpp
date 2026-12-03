/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/athena/Athena_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Athena {
namespace Model {
enum class CompatibilityStatus { NOT_SET, SUCCEEDED, FAILED };

namespace CompatibilityStatusMapper {
AWS_ATHENA_API CompatibilityStatus GetCompatibilityStatusForName(const Aws::String& name);

AWS_ATHENA_API Aws::String GetNameForCompatibilityStatus(CompatibilityStatus value);
}  // namespace CompatibilityStatusMapper
}  // namespace Model
}  // namespace Athena
}  // namespace Aws
