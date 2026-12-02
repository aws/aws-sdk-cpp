/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/FeatureScores.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

FeatureScores::FeatureScores(JsonView jsonValue) { *this = jsonValue; }

FeatureScores& FeatureScores::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("appScores")) {
    Aws::Map<Aws::String, JsonView> appScoresJsonMap = jsonValue.GetObject("appScores").GetAllObjects();
    for (auto& appScoresItem : appScoresJsonMap) {
      m_appScores[appScoresItem.first] = appScoresItem.second.AsDouble();
    }
    m_appScoresHasBeenSet = true;
  }
  if (jsonValue.ValueExists("weights")) {
    Aws::Map<Aws::String, JsonView> weightsJsonMap = jsonValue.GetObject("weights").GetAllObjects();
    for (auto& weightsItem : weightsJsonMap) {
      m_weights[weightsItem.first] = weightsItem.second.AsDouble();
    }
    m_weightsHasBeenSet = true;
  }
  return *this;
}

JsonValue FeatureScores::Jsonize() const {
  JsonValue payload;

  if (m_appScoresHasBeenSet) {
    JsonValue appScoresJsonMap;
    for (auto& appScoresItem : m_appScores) {
      appScoresJsonMap.WithDouble(appScoresItem.first, appScoresItem.second);
    }
    payload.WithObject("appScores", std::move(appScoresJsonMap));
  }

  if (m_weightsHasBeenSet) {
    JsonValue weightsJsonMap;
    for (auto& weightsItem : m_weights) {
      weightsJsonMap.WithDouble(weightsItem.first, weightsItem.second);
    }
    payload.WithObject("weights", std::move(weightsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
