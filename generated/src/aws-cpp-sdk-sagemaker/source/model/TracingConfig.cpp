/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/TracingConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

TracingConfig::TracingConfig(JsonView jsonValue) { *this = jsonValue; }

TracingConfig& TracingConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EnableTracing")) {
    m_enableTracing = jsonValue.GetBool("EnableTracing");
    m_enableTracingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitialSamplingPercentage")) {
    m_initialSamplingPercentage = jsonValue.GetInteger("InitialSamplingPercentage");
    m_initialSamplingPercentageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LargePayloadDeliveryS3Uri")) {
    m_largePayloadDeliveryS3Uri = jsonValue.GetString("LargePayloadDeliveryS3Uri");
    m_largePayloadDeliveryS3UriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KmsKeyId")) {
    m_kmsKeyId = jsonValue.GetString("KmsKeyId");
    m_kmsKeyIdHasBeenSet = true;
  }
  return *this;
}

JsonValue TracingConfig::Jsonize() const {
  JsonValue payload;

  if (m_enableTracingHasBeenSet) {
    payload.WithBool("EnableTracing", m_enableTracing);
  }

  if (m_initialSamplingPercentageHasBeenSet) {
    payload.WithInteger("InitialSamplingPercentage", m_initialSamplingPercentage);
  }

  if (m_largePayloadDeliveryS3UriHasBeenSet) {
    payload.WithString("LargePayloadDeliveryS3Uri", m_largePayloadDeliveryS3Uri);
  }

  if (m_kmsKeyIdHasBeenSet) {
    payload.WithString("KmsKeyId", m_kmsKeyId);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
