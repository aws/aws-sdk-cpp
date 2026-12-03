/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ExportFailureReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ExportFailureReasonMapper {

static const int SYSTEM_ERROR_HASH = HashingUtils::HashString("SYSTEM_ERROR");
static const int ENCRYPTED_CONTENT_UNREADABLE_HASH = HashingUtils::HashString("ENCRYPTED_CONTENT_UNREADABLE");

ExportFailureReason GetExportFailureReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SYSTEM_ERROR_HASH) {
    return ExportFailureReason::SYSTEM_ERROR;
  } else if (hashCode == ENCRYPTED_CONTENT_UNREADABLE_HASH) {
    return ExportFailureReason::ENCRYPTED_CONTENT_UNREADABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExportFailureReason>(hashCode);
  }

  return ExportFailureReason::NOT_SET;
}

Aws::String GetNameForExportFailureReason(ExportFailureReason enumValue) {
  switch (enumValue) {
    case ExportFailureReason::NOT_SET:
      return {};
    case ExportFailureReason::SYSTEM_ERROR:
      return "SYSTEM_ERROR";
    case ExportFailureReason::ENCRYPTED_CONTENT_UNREADABLE:
      return "ENCRYPTED_CONTENT_UNREADABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExportFailureReasonMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
