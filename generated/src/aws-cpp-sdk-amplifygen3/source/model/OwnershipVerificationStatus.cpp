/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/OwnershipVerificationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace OwnershipVerificationStatusMapper {

static const int PENDING_VERIFICATION_HASH = HashingUtils::HashString("PENDING_VERIFICATION");
static const int VERIFIED_HASH = HashingUtils::HashString("VERIFIED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

OwnershipVerificationStatus GetOwnershipVerificationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_VERIFICATION_HASH) {
    return OwnershipVerificationStatus::PENDING_VERIFICATION;
  } else if (hashCode == VERIFIED_HASH) {
    return OwnershipVerificationStatus::VERIFIED;
  } else if (hashCode == FAILED_HASH) {
    return OwnershipVerificationStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OwnershipVerificationStatus>(hashCode);
  }

  return OwnershipVerificationStatus::NOT_SET;
}

Aws::String GetNameForOwnershipVerificationStatus(OwnershipVerificationStatus enumValue) {
  switch (enumValue) {
    case OwnershipVerificationStatus::NOT_SET:
      return {};
    case OwnershipVerificationStatus::PENDING_VERIFICATION:
      return "PENDING_VERIFICATION";
    case OwnershipVerificationStatus::VERIFIED:
      return "VERIFIED";
    case OwnershipVerificationStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OwnershipVerificationStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
