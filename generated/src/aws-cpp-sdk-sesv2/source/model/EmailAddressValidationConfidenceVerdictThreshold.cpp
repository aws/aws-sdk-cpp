/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/EmailAddressValidationConfidenceVerdictThreshold.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace EmailAddressValidationConfidenceVerdictThresholdMapper {

static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");

EmailAddressValidationConfidenceVerdictThreshold GetEmailAddressValidationConfidenceVerdictThresholdForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MEDIUM_HASH) {
    return EmailAddressValidationConfidenceVerdictThreshold::MEDIUM;
  } else if (hashCode == HIGH_HASH) {
    return EmailAddressValidationConfidenceVerdictThreshold::HIGH;
  } else if (hashCode == MANAGED_HASH) {
    return EmailAddressValidationConfidenceVerdictThreshold::MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EmailAddressValidationConfidenceVerdictThreshold>(hashCode);
  }

  return EmailAddressValidationConfidenceVerdictThreshold::NOT_SET;
}

Aws::String GetNameForEmailAddressValidationConfidenceVerdictThreshold(EmailAddressValidationConfidenceVerdictThreshold enumValue) {
  switch (enumValue) {
    case EmailAddressValidationConfidenceVerdictThreshold::NOT_SET:
      return {};
    case EmailAddressValidationConfidenceVerdictThreshold::MEDIUM:
      return "MEDIUM";
    case EmailAddressValidationConfidenceVerdictThreshold::HIGH:
      return "HIGH";
    case EmailAddressValidationConfidenceVerdictThreshold::MANAGED:
      return "MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EmailAddressValidationConfidenceVerdictThresholdMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
