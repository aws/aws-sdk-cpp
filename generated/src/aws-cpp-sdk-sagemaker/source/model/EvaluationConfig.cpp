/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/EvaluationConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

EvaluationConfig::EvaluationConfig(JsonView jsonValue) { *this = jsonValue; }

EvaluationConfig& EvaluationConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EvalCriteria")) {
    m_evalCriteria = jsonValue.GetObject("EvalCriteria");
    m_evalCriteriaHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvalCriteriaList")) {
    Aws::Utils::Array<JsonView> evalCriteriaListJsonList = jsonValue.GetArray("EvalCriteriaList");
    for (unsigned evalCriteriaListIndex = 0; evalCriteriaListIndex < evalCriteriaListJsonList.GetLength(); ++evalCriteriaListIndex) {
      m_evalCriteriaList.push_back(evalCriteriaListJsonList[evalCriteriaListIndex].AsObject());
    }
    m_evalCriteriaListHasBeenSet = true;
  }
  return *this;
}

JsonValue EvaluationConfig::Jsonize() const {
  JsonValue payload;

  if (m_evalCriteriaHasBeenSet) {
    payload.WithObject("EvalCriteria", m_evalCriteria.Jsonize());
  }

  if (m_evalCriteriaListHasBeenSet) {
    Aws::Utils::Array<JsonValue> evalCriteriaListJsonList(m_evalCriteriaList.size());
    for (unsigned evalCriteriaListIndex = 0; evalCriteriaListIndex < evalCriteriaListJsonList.GetLength(); ++evalCriteriaListIndex) {
      evalCriteriaListJsonList[evalCriteriaListIndex].AsObject(m_evalCriteriaList[evalCriteriaListIndex].Jsonize());
    }
    payload.WithArray("EvalCriteriaList", std::move(evalCriteriaListJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
