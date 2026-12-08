/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ScoringSignals.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ScoringSignals::ScoringSignals(JsonView jsonValue) { *this = jsonValue; }

ScoringSignals& ScoringSignals::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("failureModeAssessment")) {
    m_failureModeAssessment = jsonValue.GetObject("failureModeAssessment");
    m_failureModeAssessmentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resilienceTesting")) {
    m_resilienceTesting = jsonValue.GetObject("resilienceTesting");
    m_resilienceTestingHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoringSignals::Jsonize() const {
  JsonValue payload;

  if (m_failureModeAssessmentHasBeenSet) {
    payload.WithObject("failureModeAssessment", m_failureModeAssessment.Jsonize());
  }

  if (m_resilienceTestingHasBeenSet) {
    payload.WithObject("resilienceTesting", m_resilienceTesting.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
