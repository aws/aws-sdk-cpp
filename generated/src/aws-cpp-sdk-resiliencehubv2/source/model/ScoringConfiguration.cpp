/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ScoringConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ScoringConfiguration::ScoringConfiguration(JsonView jsonValue) { *this = jsonValue; }

ScoringConfiguration& ScoringConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("status")) {
    m_status = EnablementStatusMapper::GetEnablementStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scope")) {
    m_scope = ScoringConfigurationScopeMapper::GetScoringConfigurationScopeForName(jsonValue.GetString("scope"));
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("source")) {
    m_source = ScoringConfigurationSourceMapper::GetScoringConfigurationSourceForName(jsonValue.GetString("source"));
    m_sourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("signals")) {
    m_signals = jsonValue.GetObject("signals");
    m_signalsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scoreThresholds")) {
    m_scoreThresholds = jsonValue.GetObject("scoreThresholds");
    m_scoreThresholdsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoringConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", EnablementStatusMapper::GetNameForEnablementStatus(m_status));
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("scope", ScoringConfigurationScopeMapper::GetNameForScoringConfigurationScope(m_scope));
  }

  if (m_sourceHasBeenSet) {
    payload.WithString("source", ScoringConfigurationSourceMapper::GetNameForScoringConfigurationSource(m_source));
  }

  if (m_signalsHasBeenSet) {
    payload.WithObject("signals", m_signals.Jsonize());
  }

  if (m_scoreThresholdsHasBeenSet) {
    payload.WithObject("scoreThresholds", m_scoreThresholds.Jsonize());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
