/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class CoverageStatus { NOT_SET, COMPLETE, PARTIAL };

namespace CoverageStatusMapper {
AWS_ASSURANCE_API CoverageStatus GetCoverageStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForCoverageStatus(CoverageStatus value);
}  // namespace CoverageStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
