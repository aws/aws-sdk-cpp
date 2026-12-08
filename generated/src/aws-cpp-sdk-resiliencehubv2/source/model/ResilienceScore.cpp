/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ResilienceScore.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ResilienceScore::ResilienceScore(JsonView jsonValue) { *this = jsonValue; }

ResilienceScore& ResilienceScore::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("score")) {
    m_score = jsonValue.GetDouble("score");
    m_scoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("band")) {
    m_band = ScoreBandMapper::GetScoreBandForName(jsonValue.GetString("band"));
    m_bandHasBeenSet = true;
  }
  if (jsonValue.ValueExists("signals")) {
    Aws::Utils::Array<JsonView> signalsJsonList = jsonValue.GetArray("signals");
    for (unsigned signalsIndex = 0; signalsIndex < signalsJsonList.GetLength(); ++signalsIndex) {
      m_signals.push_back(signalsJsonList[signalsIndex].AsObject());
    }
    m_signalsHasBeenSet = true;
  }
  return *this;
}

JsonValue ResilienceScore::Jsonize() const {
  JsonValue payload;

  if (m_scoreHasBeenSet) {
    payload.WithDouble("score", m_score);
  }

  if (m_bandHasBeenSet) {
    payload.WithString("band", ScoreBandMapper::GetNameForScoreBand(m_band));
  }

  if (m_signalsHasBeenSet) {
    Aws::Utils::Array<JsonValue> signalsJsonList(m_signals.size());
    for (unsigned signalsIndex = 0; signalsIndex < signalsJsonList.GetLength(); ++signalsIndex) {
      signalsJsonList[signalsIndex].AsObject(m_signals[signalsIndex].Jsonize());
    }
    payload.WithArray("signals", std::move(signalsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
