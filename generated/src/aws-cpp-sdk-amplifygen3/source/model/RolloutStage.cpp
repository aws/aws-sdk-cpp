/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RolloutStage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RolloutStage::RolloutStage(JsonView jsonValue) { *this = jsonValue; }

RolloutStage& RolloutStage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Weight")) {
    m_weight = jsonValue.GetInteger("Weight");
    m_weightHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EffectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("EffectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  return *this;
}

JsonValue RolloutStage::Jsonize() const {
  JsonValue payload;

  if (m_weightHasBeenSet) {
    payload.WithInteger("Weight", m_weight);
  }

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("EffectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
