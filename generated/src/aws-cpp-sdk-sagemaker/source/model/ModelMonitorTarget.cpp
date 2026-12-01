/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorTarget.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorTarget::ModelMonitorTarget(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorTarget& ModelMonitorTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TargetType")) {
    m_targetType = ModelMonitorTargetTypeMapper::GetModelMonitorTargetTypeForName(jsonValue.GetString("TargetType"));
    m_targetTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetName")) {
    m_targetName = jsonValue.GetString("TargetName");
    m_targetNameHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorTarget::Jsonize() const {
  JsonValue payload;

  if (m_targetTypeHasBeenSet) {
    payload.WithString("TargetType", ModelMonitorTargetTypeMapper::GetNameForModelMonitorTargetType(m_targetType));
  }

  if (m_targetNameHasBeenSet) {
    payload.WithString("TargetName", m_targetName);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
