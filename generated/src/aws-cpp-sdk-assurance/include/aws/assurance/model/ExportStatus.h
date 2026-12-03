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
enum class ExportStatus { NOT_SET, QUEUED, IN_PROGRESS, COMPLETED, FAILED };

namespace ExportStatusMapper {
AWS_ASSURANCE_API ExportStatus GetExportStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForExportStatus(ExportStatus value);
}  // namespace ExportStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
