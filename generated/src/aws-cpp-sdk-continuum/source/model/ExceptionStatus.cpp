/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ExceptionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace ExceptionStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");

ExceptionStatus GetExceptionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return ExceptionStatus::ACTIVE;
  } else if (hashCode == EXPIRED_HASH) {
    return ExceptionStatus::EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExceptionStatus>(hashCode);
  }

  return ExceptionStatus::NOT_SET;
}

Aws::String GetNameForExceptionStatus(ExceptionStatus enumValue) {
  switch (enumValue) {
    case ExceptionStatus::NOT_SET:
      return {};
    case ExceptionStatus::ACTIVE:
      return "ACTIVE";
    case ExceptionStatus::EXPIRED:
      return "EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExceptionStatusMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
