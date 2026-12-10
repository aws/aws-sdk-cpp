/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/endusermessaging/model/AgreementStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace EndUserMessaging {
namespace Model {
namespace AgreementStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");
static const int ARCHIVED_HASH = HashingUtils::HashString("ARCHIVED");

AgreementStatus GetAgreementStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return AgreementStatus::ACTIVE;
  } else if (hashCode == INACTIVE_HASH) {
    return AgreementStatus::INACTIVE;
  } else if (hashCode == ARCHIVED_HASH) {
    return AgreementStatus::ARCHIVED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgreementStatus>(hashCode);
  }

  return AgreementStatus::NOT_SET;
}

Aws::String GetNameForAgreementStatus(AgreementStatus enumValue) {
  switch (enumValue) {
    case AgreementStatus::NOT_SET:
      return {};
    case AgreementStatus::ACTIVE:
      return "ACTIVE";
    case AgreementStatus::INACTIVE:
      return "INACTIVE";
    case AgreementStatus::ARCHIVED:
      return "ARCHIVED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgreementStatusMapper
}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
