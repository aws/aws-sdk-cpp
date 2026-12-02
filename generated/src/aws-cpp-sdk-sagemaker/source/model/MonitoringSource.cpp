/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/MonitoringSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

MonitoringSource::MonitoringSource(JsonView jsonValue) { *this = jsonValue; }

MonitoringSource& MonitoringSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SageMakerEndpoint")) {
    m_sageMakerEndpoint = jsonValue.GetObject("SageMakerEndpoint");
    m_sageMakerEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BedrockModel")) {
    m_bedrockModel = jsonValue.GetObject("BedrockModel");
    m_bedrockModelHasBeenSet = true;
  }
  return *this;
}

JsonValue MonitoringSource::Jsonize() const {
  JsonValue payload;

  if (m_sageMakerEndpointHasBeenSet) {
    payload.WithObject("SageMakerEndpoint", m_sageMakerEndpoint.Jsonize());
  }

  if (m_bedrockModelHasBeenSet) {
    payload.WithObject("BedrockModel", m_bedrockModel.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
