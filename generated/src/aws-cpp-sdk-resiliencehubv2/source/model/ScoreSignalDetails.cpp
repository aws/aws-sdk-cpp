/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ScoreSignalDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ScoreSignalDetails::ScoreSignalDetails(JsonView jsonValue) { *this = jsonValue; }

ScoreSignalDetails& ScoreSignalDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("failureModeFindingSeverity")) {
    m_failureModeFindingSeverity = jsonValue.GetObject("failureModeFindingSeverity");
    m_failureModeFindingSeverityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("failureModeFindingResolutionRate")) {
    m_failureModeFindingResolutionRate = jsonValue.GetObject("failureModeFindingResolutionRate");
    m_failureModeFindingResolutionRateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("testRunSuccessRate")) {
    m_testRunSuccessRate = jsonValue.GetObject("testRunSuccessRate");
    m_testRunSuccessRateHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoreSignalDetails::Jsonize() const {
  JsonValue payload;

  if (m_failureModeFindingSeverityHasBeenSet) {
    payload.WithObject("failureModeFindingSeverity", m_failureModeFindingSeverity.Jsonize());
  }

  if (m_failureModeFindingResolutionRateHasBeenSet) {
    payload.WithObject("failureModeFindingResolutionRate", m_failureModeFindingResolutionRate.Jsonize());
  }

  if (m_testRunSuccessRateHasBeenSet) {
    payload.WithObject("testRunSuccessRate", m_testRunSuccessRate.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
