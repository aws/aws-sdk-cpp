/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/OneTimePrice.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

OneTimePrice::OneTimePrice(JsonView jsonValue) { *this = jsonValue; }

OneTimePrice& OneTimePrice::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("appId")) {
    m_appId = jsonValue.GetString("appId");
    m_appIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("oneTimePriceId")) {
    m_oneTimePriceId = jsonValue.GetString("oneTimePriceId");
    m_oneTimePriceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("definition")) {
    m_definition = jsonValue.GetObject("definition");
    m_definitionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stage")) {
    m_stage = PlanStageMapper::GetPlanStageForName(jsonValue.GetString("stage"));
    m_stageHasBeenSet = true;
  }
  return *this;
}

JsonValue OneTimePrice::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_appIdHasBeenSet) {
    payload.WithString("appId", m_appId);
  }

  if (m_oneTimePriceIdHasBeenSet) {
    payload.WithString("oneTimePriceId", m_oneTimePriceId);
  }

  if (m_definitionHasBeenSet) {
    payload.WithObject("definition", m_definition.Jsonize());
  }

  if (m_stageHasBeenSet) {
    payload.WithString("stage", PlanStageMapper::GetNameForPlanStage(m_stage));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
