/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationResourceLimits.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationResourceLimits::AIRecommendationResourceLimits(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationResourceLimits& AIRecommendationResourceLimits::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AcceleratorLimits")) {
    Aws::Utils::Array<JsonView> acceleratorLimitsJsonList = jsonValue.GetArray("AcceleratorLimits");
    for (unsigned acceleratorLimitsIndex = 0; acceleratorLimitsIndex < acceleratorLimitsJsonList.GetLength(); ++acceleratorLimitsIndex) {
      m_acceleratorLimits.push_back(acceleratorLimitsJsonList[acceleratorLimitsIndex].AsObject());
    }
    m_acceleratorLimitsHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationResourceLimits::Jsonize() const {
  JsonValue payload;

  if (m_acceleratorLimitsHasBeenSet) {
    Aws::Utils::Array<JsonValue> acceleratorLimitsJsonList(m_acceleratorLimits.size());
    for (unsigned acceleratorLimitsIndex = 0; acceleratorLimitsIndex < acceleratorLimitsJsonList.GetLength(); ++acceleratorLimitsIndex) {
      acceleratorLimitsJsonList[acceleratorLimitsIndex].AsObject(m_acceleratorLimits[acceleratorLimitsIndex].Jsonize());
    }
    payload.WithArray("AcceleratorLimits", std::move(acceleratorLimitsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
