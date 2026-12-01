/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ZipUpload.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

ZipUpload::ZipUpload(JsonView jsonValue) { *this = jsonValue; }

ZipUpload& ZipUpload::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Digest")) {
    m_digest = jsonValue.GetString("Digest");
    m_digestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UploadUrl")) {
    m_uploadUrl = jsonValue.GetString("UploadUrl");
    m_uploadUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UrlExpiresAt")) {
    m_urlExpiresAt = jsonValue.GetDouble("UrlExpiresAt");
    m_urlExpiresAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ZipUpload::Jsonize() const {
  JsonValue payload;

  if (m_digestHasBeenSet) {
    payload.WithString("Digest", m_digest);
  }

  if (m_uploadUrlHasBeenSet) {
    payload.WithString("UploadUrl", m_uploadUrl);
  }

  if (m_urlExpiresAtHasBeenSet) {
    payload.WithDouble("UrlExpiresAt", m_urlExpiresAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
