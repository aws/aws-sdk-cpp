/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/model/ScoreThresholds.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

ScoreThresholds::ScoreThresholds(JsonView jsonValue) { *this = jsonValue; }

ScoreThresholds& ScoreThresholds::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("good")) {
    m_good = jsonValue.GetInteger("good");
    m_goodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fair")) {
    m_fair = jsonValue.GetInteger("fair");
    m_fairHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoreThresholds::Jsonize() const {
  JsonValue payload;

  if (m_goodHasBeenSet) {
    payload.WithInteger("good", m_good);
  }

  if (m_fairHasBeenSet) {
    payload.WithInteger("fair", m_fair);
  }

  return payload;
}

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
