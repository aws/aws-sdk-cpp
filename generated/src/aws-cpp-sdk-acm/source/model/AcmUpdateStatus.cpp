/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmUpdateStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmUpdateStatusMapper {

static const int PENDING_DOMAIN_VALIDATION_HASH = HashingUtils::HashString("PENDING_DOMAIN_VALIDATION");
static const int SUCCESS_HASH = HashingUtils::HashString("SUCCESS");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AcmUpdateStatus GetAcmUpdateStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_DOMAIN_VALIDATION_HASH) {
    return AcmUpdateStatus::PENDING_DOMAIN_VALIDATION;
  } else if (hashCode == SUCCESS_HASH) {
    return AcmUpdateStatus::SUCCESS;
  } else if (hashCode == FAILED_HASH) {
    return AcmUpdateStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmUpdateStatus>(hashCode);
  }

  return AcmUpdateStatus::NOT_SET;
}

Aws::String GetNameForAcmUpdateStatus(AcmUpdateStatus enumValue) {
  switch (enumValue) {
    case AcmUpdateStatus::NOT_SET:
      return {};
    case AcmUpdateStatus::PENDING_DOMAIN_VALIDATION:
      return "PENDING_DOMAIN_VALIDATION";
    case AcmUpdateStatus::SUCCESS:
      return "SUCCESS";
    case AcmUpdateStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmUpdateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
