/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionStatistics.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionStatistics::IngestionStatistics(JsonView jsonValue) { *this = jsonValue; }

IngestionStatistics& IngestionStatistics::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("S3")) {
    m_s3 = jsonValue.GetObject("S3");
    m_s3HasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionStatistics::Jsonize() const {
  JsonValue payload;

  if (m_s3HasBeenSet) {
    payload.WithObject("S3", m_s3.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
