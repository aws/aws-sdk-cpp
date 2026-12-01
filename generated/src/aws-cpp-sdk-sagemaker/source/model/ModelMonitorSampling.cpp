/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ModelMonitorSampling.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

ModelMonitorSampling::ModelMonitorSampling(JsonView jsonValue) { *this = jsonValue; }

ModelMonitorSampling& ModelMonitorSampling::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SamplingPercentage")) {
    m_samplingPercentage = jsonValue.GetDouble("SamplingPercentage");
    m_samplingPercentageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxRecords")) {
    m_maxRecords = jsonValue.GetInteger("MaxRecords");
    m_maxRecordsHasBeenSet = true;
  }
  return *this;
}

JsonValue ModelMonitorSampling::Jsonize() const {
  JsonValue payload;

  if (m_samplingPercentageHasBeenSet) {
    payload.WithDouble("SamplingPercentage", m_samplingPercentage);
  }

  if (m_maxRecordsHasBeenSet) {
    payload.WithInteger("MaxRecords", m_maxRecords);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
