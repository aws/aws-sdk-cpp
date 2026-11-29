/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/OutsideOption.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

OutsideOption::OutsideOption(JsonView jsonValue) { *this = jsonValue; }

OutsideOption& OutsideOption::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("monthlyCost")) {
    m_monthlyCost = jsonValue.GetDouble("monthlyCost");
    m_monthlyCostHasBeenSet = true;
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

JsonValue OutsideOption::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_monthlyCostHasBeenSet) {
    payload.WithDouble("monthlyCost", m_monthlyCost);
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
