/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/Comparable.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

Comparable::Comparable(JsonView jsonValue) { *this = jsonValue; }

Comparable& Comparable::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("url")) {
    m_url = jsonValue.GetString("url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mechanism")) {
    m_mechanism = ComparableMechanismMapper::GetComparableMechanismForName(jsonValue.GetString("mechanism"));
    m_mechanismHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("cap")) {
    m_cap = jsonValue.GetDouble("cap");
    m_capHasBeenSet = true;
  }
  if (jsonValue.ValueExists("includedUnits")) {
    m_includedUnits = jsonValue.GetDouble("includedUnits");
    m_includedUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("overageRate")) {
    m_overageRate = jsonValue.GetDouble("overageRate");
    m_overageRateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quality")) {
    m_quality = jsonValue.GetDouble("quality");
    m_qualityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("features")) {
    Aws::Map<Aws::String, JsonView> featuresJsonMap = jsonValue.GetObject("features").GetAllObjects();
    for (auto& featuresItem : featuresJsonMap) {
      m_features[featuresItem.first] = featuresItem.second.AsDouble();
    }
    m_featuresHasBeenSet = true;
  }
  return *this;
}

JsonValue Comparable::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_urlHasBeenSet) {
    payload.WithString("url", m_url);
  }

  if (m_mechanismHasBeenSet) {
    payload.WithString("mechanism", ComparableMechanismMapper::GetNameForComparableMechanism(m_mechanism));
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  if (m_capHasBeenSet) {
    payload.WithDouble("cap", m_cap);
  }

  if (m_includedUnitsHasBeenSet) {
    payload.WithDouble("includedUnits", m_includedUnits);
  }

  if (m_overageRateHasBeenSet) {
    payload.WithDouble("overageRate", m_overageRate);
  }

  if (m_qualityHasBeenSet) {
    payload.WithDouble("quality", m_quality);
  }

  if (m_featuresHasBeenSet) {
    JsonValue featuresJsonMap;
    for (auto& featuresItem : m_features) {
      featuresJsonMap.WithDouble(featuresItem.first, featuresItem.second);
    }
    payload.WithObject("features", std::move(featuresJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
