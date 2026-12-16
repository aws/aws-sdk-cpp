/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionS3Statistics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionS3Statistics::IngestionS3Statistics(JsonView jsonValue) { *this = jsonValue; }

IngestionS3Statistics& IngestionS3Statistics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ObjectsDiscovered")) {
    m_objectsDiscovered = jsonValue.GetInt64("ObjectsDiscovered");
    m_objectsDiscoveredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ObjectsIngested")) {
    m_objectsIngested = jsonValue.GetInt64("ObjectsIngested");
    m_objectsIngestedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ObjectsFailed")) {
    m_objectsFailed = jsonValue.GetInt64("ObjectsFailed");
    m_objectsFailedHasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionS3Statistics::Jsonize() const {
  JsonValue payload;

  if (m_objectsDiscoveredHasBeenSet) {
    payload.WithInt64("ObjectsDiscovered", m_objectsDiscovered);
  }

  if (m_objectsIngestedHasBeenSet) {
    payload.WithInt64("ObjectsIngested", m_objectsIngested);
  }

  if (m_objectsFailedHasBeenSet) {
    payload.WithInt64("ObjectsFailed", m_objectsFailed);
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
