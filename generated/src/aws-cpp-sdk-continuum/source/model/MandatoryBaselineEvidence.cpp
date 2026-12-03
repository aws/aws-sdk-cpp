/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/MandatoryBaselineEvidence.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

MandatoryBaselineEvidence::MandatoryBaselineEvidence(JsonView jsonValue) { *this = jsonValue; }

MandatoryBaselineEvidence& MandatoryBaselineEvidence::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("baselineArn")) {
    m_baselineArn = jsonValue.GetString("baselineArn");
    m_baselineArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("vulnerabilityIds")) {
    Aws::Utils::Array<JsonView> vulnerabilityIdsJsonList = jsonValue.GetArray("vulnerabilityIds");
    for (unsigned vulnerabilityIdsIndex = 0; vulnerabilityIdsIndex < vulnerabilityIdsJsonList.GetLength(); ++vulnerabilityIdsIndex) {
      m_vulnerabilityIds.push_back(vulnerabilityIdsJsonList[vulnerabilityIdsIndex].AsString());
    }
    m_vulnerabilityIdsHasBeenSet = true;
  }
  return *this;
}

JsonValue MandatoryBaselineEvidence::Jsonize() const {
  JsonValue payload;

  if (m_baselineArnHasBeenSet) {
    payload.WithString("baselineArn", m_baselineArn);
  }

  if (m_vulnerabilityIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> vulnerabilityIdsJsonList(m_vulnerabilityIds.size());
    for (unsigned vulnerabilityIdsIndex = 0; vulnerabilityIdsIndex < vulnerabilityIdsJsonList.GetLength(); ++vulnerabilityIdsIndex) {
      vulnerabilityIdsJsonList[vulnerabilityIdsIndex].AsString(m_vulnerabilityIds[vulnerabilityIdsIndex]);
    }
    payload.WithArray("vulnerabilityIds", std::move(vulnerabilityIdsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
