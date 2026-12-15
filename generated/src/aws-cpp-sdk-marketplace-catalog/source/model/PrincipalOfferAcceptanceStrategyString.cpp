/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-catalog/model/PrincipalOfferAcceptanceStrategyString.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {
namespace PrincipalOfferAcceptanceStrategyStringMapper {

static const int AutoAcceptance_HASH = HashingUtils::HashString("AutoAcceptance");

PrincipalOfferAcceptanceStrategyString GetPrincipalOfferAcceptanceStrategyStringForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AutoAcceptance_HASH) {
    return PrincipalOfferAcceptanceStrategyString::AutoAcceptance;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrincipalOfferAcceptanceStrategyString>(hashCode);
  }

  return PrincipalOfferAcceptanceStrategyString::NOT_SET;
}

Aws::String GetNameForPrincipalOfferAcceptanceStrategyString(PrincipalOfferAcceptanceStrategyString enumValue) {
  switch (enumValue) {
    case PrincipalOfferAcceptanceStrategyString::NOT_SET:
      return {};
    case PrincipalOfferAcceptanceStrategyString::AutoAcceptance:
      return "AutoAcceptance";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrincipalOfferAcceptanceStrategyStringMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
