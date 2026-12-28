/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class ValidationExceptionReason { NOT_SET, UnknownOperation, FieldValidationFailed, Other, ExceededResourceLimit };

namespace ValidationExceptionReasonMapper {
AWS_KIROADMIN_API ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason value);
}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
