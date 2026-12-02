/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
enum class ValidationExceptionReason { NOT_SET, FIELD_VALIDATION_FAILED, CANNOT_PARSE, UNKNOWN_OPERATION };

namespace ValidationExceptionReasonMapper {
AWS_APPCONFIGCLOUDEXTENSION_API ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name);

AWS_APPCONFIGCLOUDEXTENSION_API Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason value);
}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
