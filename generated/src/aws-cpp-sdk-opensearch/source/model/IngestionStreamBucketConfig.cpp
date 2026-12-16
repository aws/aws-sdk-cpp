/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionStreamBucketConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionStreamBucketConfig::IngestionStreamBucketConfig(JsonView jsonValue) { *this = jsonValue; }

IngestionStreamBucketConfig& IngestionStreamBucketConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Bucket")) {
    m_bucket = jsonValue.GetString("Bucket");
    m_bucketHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BucketOwnerAccountId")) {
    m_bucketOwnerAccountId = jsonValue.GetString("BucketOwnerAccountId");
    m_bucketOwnerAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitialScan")) {
    m_initialScan = IngestionInitialScanMapper::GetIngestionInitialScanForName(jsonValue.GetString("InitialScan"));
    m_initialScanHasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionStreamBucketConfig::Jsonize() const {
  JsonValue payload;

  if (m_bucketHasBeenSet) {
    payload.WithString("Bucket", m_bucket);
  }

  if (m_bucketOwnerAccountIdHasBeenSet) {
    payload.WithString("BucketOwnerAccountId", m_bucketOwnerAccountId);
  }

  if (m_initialScanHasBeenSet) {
    payload.WithString("InitialScan", IngestionInitialScanMapper::GetNameForIngestionInitialScan(m_initialScan));
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
