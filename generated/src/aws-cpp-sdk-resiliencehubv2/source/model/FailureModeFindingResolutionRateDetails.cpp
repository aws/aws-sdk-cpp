/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/FailureModeFindingResolutionRateDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

FailureModeFindingResolutionRateDetails::FailureModeFindingResolutionRateDetails(JsonView jsonValue) { *this = jsonValue; }

FailureModeFindingResolutionRateDetails& FailureModeFindingResolutionRateDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("resolvedFindingCount")) {
    m_resolvedFindingCount = jsonValue.GetInteger("resolvedFindingCount");
    m_resolvedFindingCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("totalResolutionDays")) {
    m_totalResolutionDays = jsonValue.GetInteger("totalResolutionDays");
    m_totalResolutionDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("openFindingCount")) {
    m_openFindingCount = jsonValue.GetInteger("openFindingCount");
    m_openFindingCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("totalOpenDays")) {
    m_totalOpenDays = jsonValue.GetInteger("totalOpenDays");
    m_totalOpenDaysHasBeenSet = true;
  }
  return *this;
}

JsonValue FailureModeFindingResolutionRateDetails::Jsonize() const {
  JsonValue payload;

  if (m_resolvedFindingCountHasBeenSet) {
    payload.WithInteger("resolvedFindingCount", m_resolvedFindingCount);
  }

  if (m_totalResolutionDaysHasBeenSet) {
    payload.WithInteger("totalResolutionDays", m_totalResolutionDays);
  }

  if (m_openFindingCountHasBeenSet) {
    payload.WithInteger("openFindingCount", m_openFindingCount);
  }

  if (m_totalOpenDaysHasBeenSet) {
    payload.WithInteger("totalOpenDays", m_totalOpenDays);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
