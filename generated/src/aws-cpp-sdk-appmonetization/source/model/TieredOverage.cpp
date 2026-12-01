/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/TieredOverage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

TieredOverage::TieredOverage(JsonView jsonValue) { *this = jsonValue; }

TieredOverage& TieredOverage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("semantics")) {
    m_semantics = TierSemanticsMapper::GetTierSemanticsForName(jsonValue.GetString("semantics"));
    m_semanticsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tiers")) {
    Aws::Utils::Array<JsonView> tiersJsonList = jsonValue.GetArray("tiers");
    for (unsigned tiersIndex = 0; tiersIndex < tiersJsonList.GetLength(); ++tiersIndex) {
      m_tiers.push_back(tiersJsonList[tiersIndex].AsObject());
    }
    m_tiersHasBeenSet = true;
  }
  return *this;
}

JsonValue TieredOverage::Jsonize() const {
  JsonValue payload;

  if (m_semanticsHasBeenSet) {
    payload.WithString("semantics", TierSemanticsMapper::GetNameForTierSemantics(m_semantics));
  }

  if (m_tiersHasBeenSet) {
    Aws::Utils::Array<JsonValue> tiersJsonList(m_tiers.size());
    for (unsigned tiersIndex = 0; tiersIndex < tiersJsonList.GetLength(); ++tiersIndex) {
      tiersJsonList[tiersIndex].AsObject(m_tiers[tiersIndex].Jsonize());
    }
    payload.WithArray("tiers", std::move(tiersJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
