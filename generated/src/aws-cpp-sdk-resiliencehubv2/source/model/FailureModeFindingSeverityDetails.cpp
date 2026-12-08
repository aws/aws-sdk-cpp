/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/FailureModeFindingSeverityDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

FailureModeFindingSeverityDetails::FailureModeFindingSeverityDetails(JsonView jsonValue) { *this = jsonValue; }

FailureModeFindingSeverityDetails& FailureModeFindingSeverityDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("openHighFindingCount")) {
    m_openHighFindingCount = jsonValue.GetInteger("openHighFindingCount");
    m_openHighFindingCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("openMediumFindingCount")) {
    m_openMediumFindingCount = jsonValue.GetInteger("openMediumFindingCount");
    m_openMediumFindingCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("openLowFindingCount")) {
    m_openLowFindingCount = jsonValue.GetInteger("openLowFindingCount");
    m_openLowFindingCountHasBeenSet = true;
  }
  return *this;
}

JsonValue FailureModeFindingSeverityDetails::Jsonize() const {
  JsonValue payload;

  if (m_openHighFindingCountHasBeenSet) {
    payload.WithInteger("openHighFindingCount", m_openHighFindingCount);
  }

  if (m_openMediumFindingCountHasBeenSet) {
    payload.WithInteger("openMediumFindingCount", m_openMediumFindingCount);
  }

  if (m_openLowFindingCountHasBeenSet) {
    payload.WithInteger("openLowFindingCount", m_openLowFindingCount);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
