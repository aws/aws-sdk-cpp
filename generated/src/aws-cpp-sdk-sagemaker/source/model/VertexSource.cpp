/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/VertexSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

VertexSource::VertexSource(JsonView jsonValue) { *this = jsonValue; }

VertexSource& VertexSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SourceUri")) {
    m_sourceUri = jsonValue.GetString("SourceUri");
    m_sourceUriHasBeenSet = true;
  }
  return *this;
}

JsonValue VertexSource::Jsonize() const {
  JsonValue payload;

  if (m_sourceUriHasBeenSet) {
    payload.WithString("SourceUri", m_sourceUri);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
