/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendation.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendation::AIRecommendation(JsonView jsonValue) { *this = jsonValue; }

AIRecommendation& AIRecommendation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RecommendationDescription")) {
    m_recommendationDescription = jsonValue.GetString("RecommendationDescription");
    m_recommendationDescriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OptimizationDetails")) {
    Aws::Utils::Array<JsonView> optimizationDetailsJsonList = jsonValue.GetArray("OptimizationDetails");
    for (unsigned optimizationDetailsIndex = 0; optimizationDetailsIndex < optimizationDetailsJsonList.GetLength();
         ++optimizationDetailsIndex) {
      m_optimizationDetails.push_back(optimizationDetailsJsonList[optimizationDetailsIndex].AsObject());
    }
    m_optimizationDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ModelDetails")) {
    m_modelDetails = jsonValue.GetObject("ModelDetails");
    m_modelDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentConfiguration")) {
    m_deploymentConfiguration = jsonValue.GetObject("DeploymentConfiguration");
    m_deploymentConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AIBenchmarkJobArn")) {
    m_aIBenchmarkJobArn = jsonValue.GetString("AIBenchmarkJobArn");
    m_aIBenchmarkJobArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpectedPerformance")) {
    Aws::Utils::Array<JsonView> expectedPerformanceJsonList = jsonValue.GetArray("ExpectedPerformance");
    for (unsigned expectedPerformanceIndex = 0; expectedPerformanceIndex < expectedPerformanceJsonList.GetLength();
         ++expectedPerformanceIndex) {
      m_expectedPerformance.push_back(expectedPerformanceJsonList[expectedPerformanceIndex].AsObject());
    }
    m_expectedPerformanceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AdapterDetails")) {
    m_adapterDetails = jsonValue.GetObject("AdapterDetails");
    m_adapterDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetEvaluations")) {
    Aws::Utils::Array<JsonView> targetEvaluationsJsonList = jsonValue.GetArray("TargetEvaluations");
    for (unsigned targetEvaluationsIndex = 0; targetEvaluationsIndex < targetEvaluationsJsonList.GetLength(); ++targetEvaluationsIndex) {
      m_targetEvaluations.push_back(targetEvaluationsJsonList[targetEvaluationsIndex].AsObject());
    }
    m_targetEvaluationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EstimatedCost")) {
    m_estimatedCost = jsonValue.GetObject("EstimatedCost");
    m_estimatedCostHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendation::Jsonize() const {
  JsonValue payload;

  if (m_recommendationDescriptionHasBeenSet) {
    payload.WithString("RecommendationDescription", m_recommendationDescription);
  }

  if (m_optimizationDetailsHasBeenSet) {
    Aws::Utils::Array<JsonValue> optimizationDetailsJsonList(m_optimizationDetails.size());
    for (unsigned optimizationDetailsIndex = 0; optimizationDetailsIndex < optimizationDetailsJsonList.GetLength();
         ++optimizationDetailsIndex) {
      optimizationDetailsJsonList[optimizationDetailsIndex].AsObject(m_optimizationDetails[optimizationDetailsIndex].Jsonize());
    }
    payload.WithArray("OptimizationDetails", std::move(optimizationDetailsJsonList));
  }

  if (m_modelDetailsHasBeenSet) {
    payload.WithObject("ModelDetails", m_modelDetails.Jsonize());
  }

  if (m_deploymentConfigurationHasBeenSet) {
    payload.WithObject("DeploymentConfiguration", m_deploymentConfiguration.Jsonize());
  }

  if (m_aIBenchmarkJobArnHasBeenSet) {
    payload.WithString("AIBenchmarkJobArn", m_aIBenchmarkJobArn);
  }

  if (m_expectedPerformanceHasBeenSet) {
    Aws::Utils::Array<JsonValue> expectedPerformanceJsonList(m_expectedPerformance.size());
    for (unsigned expectedPerformanceIndex = 0; expectedPerformanceIndex < expectedPerformanceJsonList.GetLength();
         ++expectedPerformanceIndex) {
      expectedPerformanceJsonList[expectedPerformanceIndex].AsObject(m_expectedPerformance[expectedPerformanceIndex].Jsonize());
    }
    payload.WithArray("ExpectedPerformance", std::move(expectedPerformanceJsonList));
  }

  if (m_adapterDetailsHasBeenSet) {
    payload.WithObject("AdapterDetails", m_adapterDetails.Jsonize());
  }

  if (m_targetEvaluationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetEvaluationsJsonList(m_targetEvaluations.size());
    for (unsigned targetEvaluationsIndex = 0; targetEvaluationsIndex < targetEvaluationsJsonList.GetLength(); ++targetEvaluationsIndex) {
      targetEvaluationsJsonList[targetEvaluationsIndex].AsObject(m_targetEvaluations[targetEvaluationsIndex].Jsonize());
    }
    payload.WithArray("TargetEvaluations", std::move(targetEvaluationsJsonList));
  }

  if (m_estimatedCostHasBeenSet) {
    payload.WithObject("EstimatedCost", m_estimatedCost.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
