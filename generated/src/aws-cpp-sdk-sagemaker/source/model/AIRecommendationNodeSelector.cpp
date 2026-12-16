/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationNodeSelector.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationNodeSelector::AIRecommendationNodeSelector(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationNodeSelector& AIRecommendationNodeSelector::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("InstanceType")) {
    m_instanceType = AIRecommendationInstanceTypeMapper::GetAIRecommendationInstanceTypeForName(jsonValue.GetString("InstanceType"));
    m_instanceTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationNodeSelector::Jsonize() const {
  JsonValue payload;

  if (m_instanceTypeHasBeenSet) {
    payload.WithString("InstanceType", AIRecommendationInstanceTypeMapper::GetNameForAIRecommendationInstanceType(m_instanceType));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
