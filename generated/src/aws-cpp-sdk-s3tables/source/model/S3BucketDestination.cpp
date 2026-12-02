/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/S3BucketDestination.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

S3BucketDestination::S3BucketDestination(JsonView jsonValue) { *this = jsonValue; }

S3BucketDestination& S3BucketDestination::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("format")) {
    m_format = StorageLensOutputFormatMapper::GetStorageLensOutputFormatForName(jsonValue.GetString("format"));
    m_formatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("outputSchemaVersion")) {
    m_outputSchemaVersion =
        StorageLensOutputSchemaVersionMapper::GetStorageLensOutputSchemaVersionForName(jsonValue.GetString("outputSchemaVersion"));
    m_outputSchemaVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("accountId")) {
    m_accountId = jsonValue.GetString("accountId");
    m_accountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("arn")) {
    m_arn = jsonValue.GetString("arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("prefix")) {
    m_prefix = jsonValue.GetString("prefix");
    m_prefixHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryption")) {
    m_encryption = jsonValue.GetObject("encryption");
    m_encryptionHasBeenSet = true;
  }
  return *this;
}

JsonValue S3BucketDestination::Jsonize() const {
  JsonValue payload;

  if (m_formatHasBeenSet) {
    payload.WithString("format", StorageLensOutputFormatMapper::GetNameForStorageLensOutputFormat(m_format));
  }

  if (m_outputSchemaVersionHasBeenSet) {
    payload.WithString("outputSchemaVersion",
                       StorageLensOutputSchemaVersionMapper::GetNameForStorageLensOutputSchemaVersion(m_outputSchemaVersion));
  }

  if (m_accountIdHasBeenSet) {
    payload.WithString("accountId", m_accountId);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("arn", m_arn);
  }

  if (m_prefixHasBeenSet) {
    payload.WithString("prefix", m_prefix);
  }

  if (m_encryptionHasBeenSet) {
    payload.WithObject("encryption", m_encryption.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
