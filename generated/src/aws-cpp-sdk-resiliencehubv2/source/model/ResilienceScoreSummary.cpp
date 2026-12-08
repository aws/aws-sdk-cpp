/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ResilienceScoreSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ResilienceScoreSummary::ResilienceScoreSummary(JsonView jsonValue) { *this = jsonValue; }

ResilienceScoreSummary& ResilienceScoreSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("score")) {
    m_score = jsonValue.GetDouble("score");
    m_scoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("band")) {
    m_band = ScoreBandMapper::GetScoreBandForName(jsonValue.GetString("band"));
    m_bandHasBeenSet = true;
  }
  return *this;
}

JsonValue ResilienceScoreSummary::Jsonize() const {
  JsonValue payload;

  if (m_scoreHasBeenSet) {
    payload.WithDouble("score", m_score);
  }

  if (m_bandHasBeenSet) {
    payload.WithString("band", ScoreBandMapper::GetNameForScoreBand(m_band));
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
