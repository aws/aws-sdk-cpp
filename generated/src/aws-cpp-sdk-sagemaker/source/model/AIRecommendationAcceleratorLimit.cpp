/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationAcceleratorLimit.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationAcceleratorLimit::AIRecommendationAcceleratorLimit(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationAcceleratorLimit& AIRecommendationAcceleratorLimit::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Selector")) {
    m_selector = jsonValue.GetObject("Selector");
    m_selectorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxAcceleratorDevices")) {
    m_maxAcceleratorDevices = jsonValue.GetInteger("MaxAcceleratorDevices");
    m_maxAcceleratorDevicesHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationAcceleratorLimit::Jsonize() const {
  JsonValue payload;

  if (m_selectorHasBeenSet) {
    payload.WithObject("Selector", m_selector.Jsonize());
  }

  if (m_maxAcceleratorDevicesHasBeenSet) {
    payload.WithInteger("MaxAcceleratorDevices", m_maxAcceleratorDevices);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
