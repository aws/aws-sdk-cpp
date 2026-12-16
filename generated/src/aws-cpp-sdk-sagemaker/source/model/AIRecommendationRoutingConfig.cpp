/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationRoutingConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationRoutingConfig::AIRecommendationRoutingConfig(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationRoutingConfig& AIRecommendationRoutingConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RoutingStrategy")) {
    m_routingStrategy =
        AIRecommendationRoutingStrategyMapper::GetAIRecommendationRoutingStrategyForName(jsonValue.GetString("RoutingStrategy"));
    m_routingStrategyHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationRoutingConfig::Jsonize() const {
  JsonValue payload;

  if (m_routingStrategyHasBeenSet) {
    payload.WithString("RoutingStrategy",
                       AIRecommendationRoutingStrategyMapper::GetNameForAIRecommendationRoutingStrategy(m_routingStrategy));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
