/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ResilienceTestingSignals.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ResilienceTestingSignals::ResilienceTestingSignals(JsonView jsonValue) { *this = jsonValue; }

ResilienceTestingSignals& ResilienceTestingSignals::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("testRunSuccessRate")) {
    m_testRunSuccessRate = jsonValue.GetObject("testRunSuccessRate");
    m_testRunSuccessRateHasBeenSet = true;
  }
  return *this;
}

JsonValue ResilienceTestingSignals::Jsonize() const {
  JsonValue payload;

  if (m_testRunSuccessRateHasBeenSet) {
    payload.WithObject("testRunSuccessRate", m_testRunSuccessRate.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
