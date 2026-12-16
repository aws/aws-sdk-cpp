/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-catalog/model/PrincipalOfferBuyerAccountsFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {

PrincipalOfferBuyerAccountsFilter::PrincipalOfferBuyerAccountsFilter(JsonView jsonValue) { *this = jsonValue; }

PrincipalOfferBuyerAccountsFilter& PrincipalOfferBuyerAccountsFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("WildCardValue")) {
    m_wildCardValue = jsonValue.GetString("WildCardValue");
    m_wildCardValueHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOfferBuyerAccountsFilter::Jsonize() const {
  JsonValue payload;

  if (m_wildCardValueHasBeenSet) {
    payload.WithString("WildCardValue", m_wildCardValue);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
