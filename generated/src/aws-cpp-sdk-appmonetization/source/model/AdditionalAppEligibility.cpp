/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AdditionalAppEligibility.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace AdditionalAppEligibilityMapper {

static const int ELIGIBLE_HASH = HashingUtils::HashString("ELIGIBLE");
static const int ONBOARDING_INCOMPLETE_HASH = HashingUtils::HashString("ONBOARDING_INCOMPLETE");
static const int IDENTITY_PENDING_HASH = HashingUtils::HashString("IDENTITY_PENDING");
static const int REGISTRATION_FAILED_HASH = HashingUtils::HashString("REGISTRATION_FAILED");

AdditionalAppEligibility GetAdditionalAppEligibilityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ELIGIBLE_HASH) {
    return AdditionalAppEligibility::ELIGIBLE;
  } else if (hashCode == ONBOARDING_INCOMPLETE_HASH) {
    return AdditionalAppEligibility::ONBOARDING_INCOMPLETE;
  } else if (hashCode == IDENTITY_PENDING_HASH) {
    return AdditionalAppEligibility::IDENTITY_PENDING;
  } else if (hashCode == REGISTRATION_FAILED_HASH) {
    return AdditionalAppEligibility::REGISTRATION_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AdditionalAppEligibility>(hashCode);
  }

  return AdditionalAppEligibility::NOT_SET;
}

Aws::String GetNameForAdditionalAppEligibility(AdditionalAppEligibility enumValue) {
  switch (enumValue) {
    case AdditionalAppEligibility::NOT_SET:
      return {};
    case AdditionalAppEligibility::ELIGIBLE:
      return "ELIGIBLE";
    case AdditionalAppEligibility::ONBOARDING_INCOMPLETE:
      return "ONBOARDING_INCOMPLETE";
    case AdditionalAppEligibility::IDENTITY_PENDING:
      return "IDENTITY_PENDING";
    case AdditionalAppEligibility::REGISTRATION_FAILED:
      return "REGISTRATION_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AdditionalAppEligibilityMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
