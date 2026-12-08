/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/TestRunSuccessRateDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

TestRunSuccessRateDetails::TestRunSuccessRateDetails(JsonView jsonValue) { *this = jsonValue; }

TestRunSuccessRateDetails& TestRunSuccessRateDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("totalTestRunCount")) {
    m_totalTestRunCount = jsonValue.GetInteger("totalTestRunCount");
    m_totalTestRunCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("passedTestRunCount")) {
    m_passedTestRunCount = jsonValue.GetInteger("passedTestRunCount");
    m_passedTestRunCountHasBeenSet = true;
  }
  return *this;
}

JsonValue TestRunSuccessRateDetails::Jsonize() const {
  JsonValue payload;

  if (m_totalTestRunCountHasBeenSet) {
    payload.WithInteger("totalTestRunCount", m_totalTestRunCount);
  }

  if (m_passedTestRunCountHasBeenSet) {
    payload.WithInteger("passedTestRunCount", m_passedTestRunCount);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
