/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/BedrockModelSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

BedrockModelSource::BedrockModelSource(JsonView jsonValue) { *this = jsonValue; }

BedrockModelSource& BedrockModelSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ModelId")) {
    m_modelId = jsonValue.GetString("ModelId");
    m_modelIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RequestMetadata")) {
    Aws::Map<Aws::String, JsonView> requestMetadataJsonMap = jsonValue.GetObject("RequestMetadata").GetAllObjects();
    for (auto& requestMetadataItem : requestMetadataJsonMap) {
      m_requestMetadata[requestMetadataItem.first] = requestMetadataItem.second.AsString();
    }
    m_requestMetadataHasBeenSet = true;
  }
  return *this;
}

JsonValue BedrockModelSource::Jsonize() const {
  JsonValue payload;

  if (m_modelIdHasBeenSet) {
    payload.WithString("ModelId", m_modelId);
  }

  if (m_requestMetadataHasBeenSet) {
    JsonValue requestMetadataJsonMap;
    for (auto& requestMetadataItem : m_requestMetadata) {
      requestMetadataJsonMap.WithString(requestMetadataItem.first, requestMetadataItem.second);
    }
    payload.WithObject("RequestMetadata", std::move(requestMetadataJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
