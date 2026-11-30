/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorScheduleConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorScheduleConfig::ModelMonitorScheduleConfig(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorScheduleConfig& ModelMonitorScheduleConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ScheduleExpression")) {
    m_scheduleExpression = jsonValue.GetString("ScheduleExpression");
    m_scheduleExpressionHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorScheduleConfig::Jsonize() const {
  JsonValue payload;

  if (m_scheduleExpressionHasBeenSet) {
    payload.WithString("ScheduleExpression", m_scheduleExpression);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
