/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostInputs.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CostInputs::CostInputs(JsonView jsonValue) { *this = jsonValue; }

CostInputs& CostInputs::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("source")) {
    m_source = CostSourceMapper::GetCostSourceForName(jsonValue.GetString("source"));
    m_sourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("unknown")) {
    Aws::Utils::Array<JsonView> unknownJsonList = jsonValue.GetArray("unknown");
    for (unsigned unknownIndex = 0; unknownIndex < unknownJsonList.GetLength(); ++unknownIndex) {
      m_unknown.push_back(unknownJsonList[unknownIndex].AsString());
    }
    m_unknownHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fixedMonthlyCost")) {
    m_fixedMonthlyCost = jsonValue.GetDouble("fixedMonthlyCost");
    m_fixedMonthlyCostHasBeenSet = true;
  }
  if (jsonValue.ValueExists("margins")) {
    Aws::Utils::Array<JsonView> marginsJsonList = jsonValue.GetArray("margins");
    for (unsigned marginsIndex = 0; marginsIndex < marginsJsonList.GetLength(); ++marginsIndex) {
      m_margins.push_back(marginsJsonList[marginsIndex].AsDouble());
    }
    m_marginsHasBeenSet = true;
  }
  return *this;
}

JsonValue CostInputs::Jsonize() const {
  JsonValue payload;

  if (m_sourceHasBeenSet) {
    payload.WithString("source", CostSourceMapper::GetNameForCostSource(m_source));
  }

  if (m_unknownHasBeenSet) {
    Aws::Utils::Array<JsonValue> unknownJsonList(m_unknown.size());
    for (unsigned unknownIndex = 0; unknownIndex < unknownJsonList.GetLength(); ++unknownIndex) {
      unknownJsonList[unknownIndex].AsString(m_unknown[unknownIndex]);
    }
    payload.WithArray("unknown", std::move(unknownJsonList));
  }

  if (m_fixedMonthlyCostHasBeenSet) {
    payload.WithDouble("fixedMonthlyCost", m_fixedMonthlyCost);
  }

  if (m_marginsHasBeenSet) {
    Aws::Utils::Array<JsonValue> marginsJsonList(m_margins.size());
    for (unsigned marginsIndex = 0; marginsIndex < marginsJsonList.GetLength(); ++marginsIndex) {
      marginsJsonList[marginsIndex].AsDouble(m_margins[marginsIndex]);
    }
    payload.WithArray("margins", std::move(marginsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
