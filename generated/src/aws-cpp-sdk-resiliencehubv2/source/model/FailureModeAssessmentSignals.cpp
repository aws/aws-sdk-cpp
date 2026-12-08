/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/FailureModeAssessmentSignals.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

FailureModeAssessmentSignals::FailureModeAssessmentSignals(JsonView jsonValue) { *this = jsonValue; }

FailureModeAssessmentSignals& FailureModeAssessmentSignals::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("failureModeFindingSeverity")) {
    m_failureModeFindingSeverity = jsonValue.GetObject("failureModeFindingSeverity");
    m_failureModeFindingSeverityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("failureModeFindingResolutionRate")) {
    m_failureModeFindingResolutionRate = jsonValue.GetObject("failureModeFindingResolutionRate");
    m_failureModeFindingResolutionRateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("policyAchievability")) {
    m_policyAchievability = jsonValue.GetObject("policyAchievability");
    m_policyAchievabilityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("failureModeAssessmentRecency")) {
    m_failureModeAssessmentRecency = jsonValue.GetObject("failureModeAssessmentRecency");
    m_failureModeAssessmentRecencyHasBeenSet = true;
  }
  return *this;
}

JsonValue FailureModeAssessmentSignals::Jsonize() const {
  JsonValue payload;

  if (m_failureModeFindingSeverityHasBeenSet) {
    payload.WithObject("failureModeFindingSeverity", m_failureModeFindingSeverity.Jsonize());
  }

  if (m_failureModeFindingResolutionRateHasBeenSet) {
    payload.WithObject("failureModeFindingResolutionRate", m_failureModeFindingResolutionRate.Jsonize());
  }

  if (m_policyAchievabilityHasBeenSet) {
    payload.WithObject("policyAchievability", m_policyAchievability.Jsonize());
  }

  if (m_failureModeAssessmentRecencyHasBeenSet) {
    payload.WithObject("failureModeAssessmentRecency", m_failureModeAssessmentRecency.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
