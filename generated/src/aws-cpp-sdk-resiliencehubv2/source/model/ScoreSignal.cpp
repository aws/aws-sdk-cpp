/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ScoreSignal.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ScoreSignal::ScoreSignal(JsonView jsonValue) { *this = jsonValue; }

ScoreSignal& ScoreSignal::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = ScoreSignalNameMapper::GetScoreSignalNameForName(jsonValue.GetString("name"));
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("weight")) {
    m_weight = jsonValue.GetInteger("weight");
    m_weightHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = ScoreSignalStatusMapper::GetScoreSignalStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subScore")) {
    m_subScore = jsonValue.GetDouble("subScore");
    m_subScoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("details")) {
    m_details = jsonValue.GetObject("details");
    m_detailsHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoreSignal::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", ScoreSignalNameMapper::GetNameForScoreSignalName(m_name));
  }

  if (m_weightHasBeenSet) {
    payload.WithInteger("weight", m_weight);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", ScoreSignalStatusMapper::GetNameForScoreSignalStatus(m_status));
  }

  if (m_subScoreHasBeenSet) {
    payload.WithDouble("subScore", m_subScore);
  }

  if (m_detailsHasBeenSet) {
    payload.WithObject("details", m_details.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
