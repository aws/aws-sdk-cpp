/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-catalog/model/PrincipalOfferAcceptanceStrategyFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {

PrincipalOfferAcceptanceStrategyFilter::PrincipalOfferAcceptanceStrategyFilter(JsonView jsonValue) { *this = jsonValue; }

PrincipalOfferAcceptanceStrategyFilter& PrincipalOfferAcceptanceStrategyFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ValueList")) {
    Aws::Utils::Array<JsonView> valueListJsonList = jsonValue.GetArray("ValueList");
    for (unsigned valueListIndex = 0; valueListIndex < valueListJsonList.GetLength(); ++valueListIndex) {
      m_valueList.push_back(PrincipalOfferAcceptanceStrategyStringMapper::GetPrincipalOfferAcceptanceStrategyStringForName(
          valueListJsonList[valueListIndex].AsString()));
    }
    m_valueListHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOfferAcceptanceStrategyFilter::Jsonize() const {
  JsonValue payload;

  if (m_valueListHasBeenSet) {
    Aws::Utils::Array<JsonValue> valueListJsonList(m_valueList.size());
    for (unsigned valueListIndex = 0; valueListIndex < valueListJsonList.GetLength(); ++valueListIndex) {
      valueListJsonList[valueListIndex].AsString(
          PrincipalOfferAcceptanceStrategyStringMapper::GetNameForPrincipalOfferAcceptanceStrategyString(m_valueList[valueListIndex]));
    }
    payload.WithArray("ValueList", std::move(valueListJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
