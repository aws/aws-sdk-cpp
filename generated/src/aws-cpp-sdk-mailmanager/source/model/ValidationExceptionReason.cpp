/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mailmanager/model/ValidationExceptionReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace MailManager {
namespace Model {
namespace ValidationExceptionReasonMapper {

static const int SECRET_NOT_FOUND_HASH = HashingUtils::HashString("SECRET_NOT_FOUND");
static const int CANNOT_ACCESS_SECRET_HASH = HashingUtils::HashString("CANNOT_ACCESS_SECRET");
static const int CANNOT_DECRYPT_SECRET_HASH = HashingUtils::HashString("CANNOT_DECRYPT_SECRET");
static const int SECRET_HAS_INCORRECT_FORMAT_HASH = HashingUtils::HashString("SECRET_HAS_INCORRECT_FORMAT");

ValidationExceptionReason GetValidationExceptionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SECRET_NOT_FOUND_HASH) {
    return ValidationExceptionReason::SECRET_NOT_FOUND;
  } else if (hashCode == CANNOT_ACCESS_SECRET_HASH) {
    return ValidationExceptionReason::CANNOT_ACCESS_SECRET;
  } else if (hashCode == CANNOT_DECRYPT_SECRET_HASH) {
    return ValidationExceptionReason::CANNOT_DECRYPT_SECRET;
  } else if (hashCode == SECRET_HAS_INCORRECT_FORMAT_HASH) {
    return ValidationExceptionReason::SECRET_HAS_INCORRECT_FORMAT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ValidationExceptionReason>(hashCode);
  }

  return ValidationExceptionReason::NOT_SET;
}

Aws::String GetNameForValidationExceptionReason(ValidationExceptionReason enumValue) {
  switch (enumValue) {
    case ValidationExceptionReason::NOT_SET:
      return {};
    case ValidationExceptionReason::SECRET_NOT_FOUND:
      return "SECRET_NOT_FOUND";
    case ValidationExceptionReason::CANNOT_ACCESS_SECRET:
      return "CANNOT_ACCESS_SECRET";
    case ValidationExceptionReason::CANNOT_DECRYPT_SECRET:
      return "CANNOT_DECRYPT_SECRET";
    case ValidationExceptionReason::SECRET_HAS_INCORRECT_FORMAT:
      return "SECRET_HAS_INCORRECT_FORMAT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ValidationExceptionReasonMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
