/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/FailureModeAssessmentRecencySignal.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

FailureModeAssessmentRecencySignal::FailureModeAssessmentRecencySignal(JsonView jsonValue) { *this = jsonValue; }

FailureModeAssessmentRecencySignal& FailureModeAssessmentRecencySignal::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("status")) {
    m_status = EnablementStatusMapper::GetEnablementStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("weight")) {
    m_weight = jsonValue.GetInteger("weight");
    m_weightHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stalenessThresholdDays")) {
    m_stalenessThresholdDays = jsonValue.GetInteger("stalenessThresholdDays");
    m_stalenessThresholdDaysHasBeenSet = true;
  }
  return *this;
}

JsonValue FailureModeAssessmentRecencySignal::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", EnablementStatusMapper::GetNameForEnablementStatus(m_status));
  }

  if (m_weightHasBeenSet) {
    payload.WithInteger("weight", m_weight);
  }

  if (m_stalenessThresholdDaysHasBeenSet) {
    payload.WithInteger("stalenessThresholdDays", m_stalenessThresholdDays);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
