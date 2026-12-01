/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/EvalCriteriaConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

EvalCriteriaConfig::EvalCriteriaConfig(JsonView jsonValue) { *this = jsonValue; }

EvalCriteriaConfig& EvalCriteriaConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EvalCriteriaArn")) {
    m_evalCriteriaArn = jsonValue.GetString("EvalCriteriaArn");
    m_evalCriteriaArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvalCriteriaVersion")) {
    m_evalCriteriaVersion = jsonValue.GetString("EvalCriteriaVersion");
    m_evalCriteriaVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Sampling")) {
    m_sampling = jsonValue.GetObject("Sampling");
    m_samplingHasBeenSet = true;
  }
  return *this;
}

JsonValue EvalCriteriaConfig::Jsonize() const {
  JsonValue payload;

  if (m_evalCriteriaArnHasBeenSet) {
    payload.WithString("EvalCriteriaArn", m_evalCriteriaArn);
  }

  if (m_evalCriteriaVersionHasBeenSet) {
    payload.WithString("EvalCriteriaVersion", m_evalCriteriaVersion);
  }

  if (m_samplingHasBeenSet) {
    payload.WithObject("Sampling", m_sampling.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
