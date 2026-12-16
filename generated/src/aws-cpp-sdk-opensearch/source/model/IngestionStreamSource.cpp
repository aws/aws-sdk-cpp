/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionStreamSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionStreamSource::IngestionStreamSource(JsonView jsonValue) { *this = jsonValue; }

IngestionStreamSource& IngestionStreamSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("S3")) {
    m_s3 = jsonValue.GetObject("S3");
    m_s3HasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionStreamSource::Jsonize() const {
  JsonValue payload;

  if (m_s3HasBeenSet) {
    payload.WithObject("S3", m_s3.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
