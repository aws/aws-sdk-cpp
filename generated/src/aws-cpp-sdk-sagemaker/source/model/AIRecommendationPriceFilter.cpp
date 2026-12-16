/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationPriceFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationPriceFilter::AIRecommendationPriceFilter(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationPriceFilter& AIRecommendationPriceFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Field")) {
    m_field = jsonValue.GetString("Field");
    m_fieldHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationPriceFilter::Jsonize() const {
  JsonValue payload;

  if (m_fieldHasBeenSet) {
    payload.WithString("Field", m_field);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
