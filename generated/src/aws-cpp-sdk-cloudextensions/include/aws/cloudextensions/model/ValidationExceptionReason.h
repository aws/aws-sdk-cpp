/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudExtensions {
namespace Model {
enum class ValidationExceptionReason { NOT_SET, FIELD_VALIDATION_FAILED, UNKNOWN_OPERATION, CANNOT_PARSE };

namespace ValidationExceptionReasonMapper {
AWS_CLOUDEXTENSIONS_API ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name);

AWS_CLOUDEXTENSIONS_API Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason value);
}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
