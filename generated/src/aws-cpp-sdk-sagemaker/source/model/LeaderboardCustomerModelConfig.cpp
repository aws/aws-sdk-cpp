/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardCustomerModelConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardCustomerModelConfig::LeaderboardCustomerModelConfig(JsonView jsonValue) { *this = jsonValue; }

LeaderboardCustomerModelConfig& LeaderboardCustomerModelConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ModelRef")) {
    m_modelRef = jsonValue.GetString("ModelRef");
    m_modelRefHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatasetArn")) {
    m_datasetArn = jsonValue.GetString("DatasetArn");
    m_datasetArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvalCriteriaArn")) {
    m_evalCriteriaArn = jsonValue.GetString("EvalCriteriaArn");
    m_evalCriteriaArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PromptTemplateArn")) {
    m_promptTemplateArn = jsonValue.GetString("PromptTemplateArn");
    m_promptTemplateArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Dimensions")) {
    Aws::Utils::Array<JsonView> dimensionsJsonList = jsonValue.GetArray("Dimensions");
    for (unsigned dimensionsIndex = 0; dimensionsIndex < dimensionsJsonList.GetLength(); ++dimensionsIndex) {
      m_dimensions.push_back(dimensionsJsonList[dimensionsIndex].AsObject());
    }
    m_dimensionsHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardCustomerModelConfig::Jsonize() const {
  JsonValue payload;

  if (m_modelRefHasBeenSet) {
    payload.WithString("ModelRef", m_modelRef);
  }

  if (m_datasetArnHasBeenSet) {
    payload.WithString("DatasetArn", m_datasetArn);
  }

  if (m_evalCriteriaArnHasBeenSet) {
    payload.WithString("EvalCriteriaArn", m_evalCriteriaArn);
  }

  if (m_promptTemplateArnHasBeenSet) {
    payload.WithString("PromptTemplateArn", m_promptTemplateArn);
  }

  if (m_dimensionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> dimensionsJsonList(m_dimensions.size());
    for (unsigned dimensionsIndex = 0; dimensionsIndex < dimensionsJsonList.GetLength(); ++dimensionsIndex) {
      dimensionsJsonList[dimensionsIndex].AsObject(m_dimensions[dimensionsIndex].Jsonize());
    }
    payload.WithArray("Dimensions", std::move(dimensionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
