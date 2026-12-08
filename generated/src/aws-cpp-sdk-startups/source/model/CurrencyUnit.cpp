/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/startups/model/CurrencyUnit.h>

using namespace Aws::Utils;

namespace Aws {
namespace Startups {
namespace Model {
namespace CurrencyUnitMapper {

static const int USD_HASH = HashingUtils::HashString("USD");

CurrencyUnit GetCurrencyUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == USD_HASH) {
    return CurrencyUnit::USD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CurrencyUnit>(hashCode);
  }

  return CurrencyUnit::NOT_SET;
}

Aws::String GetNameForCurrencyUnit(CurrencyUnit enumValue) {
  switch (enumValue) {
    case CurrencyUnit::NOT_SET:
      return {};
    case CurrencyUnit::USD:
      return "USD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CurrencyUnitMapper
}  // namespace Model
}  // namespace Startups
}  // namespace Aws
