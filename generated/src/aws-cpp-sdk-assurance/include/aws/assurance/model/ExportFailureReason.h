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
enum class ExportFailureReason { NOT_SET, SYSTEM_ERROR, ENCRYPTED_CONTENT_UNREADABLE };

namespace ExportFailureReasonMapper {
AWS_ASSURANCE_API ExportFailureReason GetExportFailureReasonForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForExportFailureReason(ExportFailureReason value);
}  // namespace ExportFailureReasonMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
