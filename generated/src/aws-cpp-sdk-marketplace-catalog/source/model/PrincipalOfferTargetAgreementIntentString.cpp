/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-catalog/model/PrincipalOfferTargetAgreementIntentString.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {
namespace PrincipalOfferTargetAgreementIntentStringMapper {

static const int Amend_HASH = HashingUtils::HashString("Amend");

PrincipalOfferTargetAgreementIntentString GetPrincipalOfferTargetAgreementIntentStringForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Amend_HASH) {
    return PrincipalOfferTargetAgreementIntentString::Amend;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrincipalOfferTargetAgreementIntentString>(hashCode);
  }

  return PrincipalOfferTargetAgreementIntentString::NOT_SET;
}

Aws::String GetNameForPrincipalOfferTargetAgreementIntentString(PrincipalOfferTargetAgreementIntentString enumValue) {
  switch (enumValue) {
    case PrincipalOfferTargetAgreementIntentString::NOT_SET:
      return {};
    case PrincipalOfferTargetAgreementIntentString::Amend:
      return "Amend";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrincipalOfferTargetAgreementIntentStringMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
