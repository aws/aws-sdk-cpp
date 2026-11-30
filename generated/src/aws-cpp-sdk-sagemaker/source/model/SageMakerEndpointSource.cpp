/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/SageMakerEndpointSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

SageMakerEndpointSource::SageMakerEndpointSource(JsonView jsonValue) { *this = jsonValue; }

SageMakerEndpointSource& SageMakerEndpointSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EndpointName")) {
    m_endpointName = jsonValue.GetString("EndpointName");
    m_endpointNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VariantName")) {
    m_variantName = jsonValue.GetString("VariantName");
    m_variantNameHasBeenSet = true;
  }
  return *this;
}

JsonValue SageMakerEndpointSource::Jsonize() const {
  JsonValue payload;

  if (m_endpointNameHasBeenSet) {
    payload.WithString("EndpointName", m_endpointName);
  }

  if (m_variantNameHasBeenSet) {
    payload.WithString("VariantName", m_variantName);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
