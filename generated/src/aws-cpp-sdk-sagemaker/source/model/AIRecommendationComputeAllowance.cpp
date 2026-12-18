/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationComputeAllowance.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationComputeAllowance::AIRecommendationComputeAllowance(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationComputeAllowance& AIRecommendationComputeAllowance::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NodeLimits")) {
    Aws::Utils::Array<JsonView> nodeLimitsJsonList = jsonValue.GetArray("NodeLimits");
    for (unsigned nodeLimitsIndex = 0; nodeLimitsIndex < nodeLimitsJsonList.GetLength(); ++nodeLimitsIndex) {
      m_nodeLimits.push_back(nodeLimitsJsonList[nodeLimitsIndex].AsObject());
    }
    m_nodeLimitsHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationComputeAllowance::Jsonize() const {
  JsonValue payload;

  if (m_nodeLimitsHasBeenSet) {
    Aws::Utils::Array<JsonValue> nodeLimitsJsonList(m_nodeLimits.size());
    for (unsigned nodeLimitsIndex = 0; nodeLimitsIndex < nodeLimitsJsonList.GetLength(); ++nodeLimitsIndex) {
      nodeLimitsJsonList[nodeLimitsIndex].AsObject(m_nodeLimits[nodeLimitsIndex].Jsonize());
    }
    payload.WithArray("NodeLimits", std::move(nodeLimitsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
