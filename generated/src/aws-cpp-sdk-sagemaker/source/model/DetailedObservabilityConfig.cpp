/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/DetailedObservabilityConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

DetailedObservabilityConfig::DetailedObservabilityConfig(JsonView jsonValue) { *this = jsonValue; }

DetailedObservabilityConfig& DetailedObservabilityConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DcgmMetrics")) {
    m_dcgmMetrics = jsonValue.GetObject("DcgmMetrics");
    m_dcgmMetricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HostMetrics")) {
    m_hostMetrics = jsonValue.GetObject("HostMetrics");
    m_hostMetricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NcclMetrics")) {
    m_ncclMetrics = jsonValue.GetObject("NcclMetrics");
    m_ncclMetricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkMetrics")) {
    m_networkMetrics = jsonValue.GetObject("NetworkMetrics");
    m_networkMetricsHasBeenSet = true;
  }
  return *this;
}

JsonValue DetailedObservabilityConfig::Jsonize() const {
  JsonValue payload;

  if (m_dcgmMetricsHasBeenSet) {
    payload.WithObject("DcgmMetrics", m_dcgmMetrics.Jsonize());
  }

  if (m_hostMetricsHasBeenSet) {
    payload.WithObject("HostMetrics", m_hostMetrics.Jsonize());
  }

  if (m_ncclMetricsHasBeenSet) {
    payload.WithObject("NcclMetrics", m_ncclMetrics.Jsonize());
  }

  if (m_networkMetricsHasBeenSet) {
    payload.WithObject("NetworkMetrics", m_networkMetrics.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
