/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/PutScoringConfigurationRequest.h>

#include <utility>

using namespace Aws::resiliencehubv2::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutScoringConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", EnablementStatusMapper::GetNameForEnablementStatus(m_status));
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("scope", ScoringConfigurationScopeMapper::GetNameForScoringConfigurationScope(m_scope));
  }

  if (m_signalsHasBeenSet) {
    payload.WithObject("signals", m_signals.Jsonize());
  }

  if (m_scoreThresholdsHasBeenSet) {
    payload.WithObject("scoreThresholds", m_scoreThresholds.Jsonize());
  }

  return payload.View().WriteReadable();
}
