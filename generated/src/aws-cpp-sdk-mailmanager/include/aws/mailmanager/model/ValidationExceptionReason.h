/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>

namespace Aws {
namespace MailManager {
namespace Model {
enum class ValidationExceptionReason {
  NOT_SET,
  SECRET_NOT_FOUND,
  CANNOT_ACCESS_SECRET,
  CANNOT_DECRYPT_SECRET,
  SECRET_HAS_INCORRECT_FORMAT
};

namespace ValidationExceptionReasonMapper {
AWS_MAILMANAGER_API ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name);

AWS_MAILMANAGER_API Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason value);
}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
