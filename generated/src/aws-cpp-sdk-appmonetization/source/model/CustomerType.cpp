/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CustomerType.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CustomerType::CustomerType(JsonView jsonValue) { *this = jsonValue; }

CustomerType& CustomerType::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("share")) {
    m_share = jsonValue.GetDouble("share");
    m_shareHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageMultiplier")) {
    m_usageMultiplier = jsonValue.GetDouble("usageMultiplier");
    m_usageMultiplierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("valuePerUseMultiplier")) {
    m_valuePerUseMultiplier = jsonValue.GetDouble("valuePerUseMultiplier");
    m_valuePerUseMultiplierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageSpread")) {
    m_usageSpread = UsageSpreadMapper::GetUsageSpreadForName(jsonValue.GetString("usageSpread"));
    m_usageSpreadHasBeenSet = true;
  }
  if (jsonValue.ValueExists("featureWeights")) {
    Aws::Map<Aws::String, JsonView> featureWeightsJsonMap = jsonValue.GetObject("featureWeights").GetAllObjects();
    for (auto& featureWeightsItem : featureWeightsJsonMap) {
      m_featureWeights[featureWeightsItem.first] = featureWeightsItem.second.AsDouble();
    }
    m_featureWeightsHasBeenSet = true;
  }
  return *this;
}

JsonValue CustomerType::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_shareHasBeenSet) {
    payload.WithDouble("share", m_share);
  }

  if (m_usageMultiplierHasBeenSet) {
    payload.WithDouble("usageMultiplier", m_usageMultiplier);
  }

  if (m_valuePerUseMultiplierHasBeenSet) {
    payload.WithDouble("valuePerUseMultiplier", m_valuePerUseMultiplier);
  }

  if (m_usageSpreadHasBeenSet) {
    payload.WithString("usageSpread", UsageSpreadMapper::GetNameForUsageSpread(m_usageSpread));
  }

  if (m_featureWeightsHasBeenSet) {
    JsonValue featureWeightsJsonMap;
    for (auto& featureWeightsItem : m_featureWeights) {
      featureWeightsJsonMap.WithDouble(featureWeightsItem.first, featureWeightsItem.second);
    }
    payload.WithObject("featureWeights", std::move(featureWeightsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
