/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/IngestionJobS3Source.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {

IngestionJobS3Source::IngestionJobS3Source(JsonView jsonValue) { *this = jsonValue; }

IngestionJobS3Source& IngestionJobS3Source::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Bucket")) {
    m_bucket = jsonValue.GetString("Bucket");
    m_bucketHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BucketOwnerAccountId")) {
    m_bucketOwnerAccountId = jsonValue.GetString("BucketOwnerAccountId");
    m_bucketOwnerAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KeyPrefix")) {
    m_keyPrefix = jsonValue.GetString("KeyPrefix");
    m_keyPrefixHasBeenSet = true;
  }
  return *this;
}

JsonValue IngestionJobS3Source::Jsonize() const {
  JsonValue payload;

  if (m_bucketHasBeenSet) {
    payload.WithString("Bucket", m_bucket);
  }

  if (m_bucketOwnerAccountIdHasBeenSet) {
    payload.WithString("BucketOwnerAccountId", m_bucketOwnerAccountId);
  }

  if (m_keyPrefixHasBeenSet) {
    payload.WithString("KeyPrefix", m_keyPrefix);
  }

  return payload;
}

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
