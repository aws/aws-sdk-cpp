/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationNodeLimit.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationNodeLimit::AIRecommendationNodeLimit(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationNodeLimit& AIRecommendationNodeLimit::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Selector")) {
    m_selector = jsonValue.GetObject("Selector");
    m_selectorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxNodes")) {
    m_maxNodes = jsonValue.GetInteger("MaxNodes");
    m_maxNodesHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationNodeLimit::Jsonize() const {
  JsonValue payload;

  if (m_selectorHasBeenSet) {
    payload.WithObject("Selector", m_selector.Jsonize());
  }

  if (m_maxNodesHasBeenSet) {
    payload.WithInteger("MaxNodes", m_maxNodes);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
