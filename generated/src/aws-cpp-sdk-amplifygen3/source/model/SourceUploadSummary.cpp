/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/SourceUploadSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

SourceUploadSummary::SourceUploadSummary(JsonView jsonValue) { *this = jsonValue; }

SourceUploadSummary& SourceUploadSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SourceUploadId")) {
    m_sourceUploadId = jsonValue.GetString("SourceUploadId");
    m_sourceUploadIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UploadExpiresAt")) {
    m_uploadExpiresAt = jsonValue.GetDouble("UploadExpiresAt");
    m_uploadExpiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SizeInBytes")) {
    m_sizeInBytes = jsonValue.GetInt64("SizeInBytes");
    m_sizeInBytesHasBeenSet = true;
  }
  return *this;
}

JsonValue SourceUploadSummary::Jsonize() const {
  JsonValue payload;

  if (m_sourceUploadIdHasBeenSet) {
    payload.WithString("SourceUploadId", m_sourceUploadId);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_uploadExpiresAtHasBeenSet) {
    payload.WithDouble("UploadExpiresAt", m_uploadExpiresAt.SecondsWithMSPrecision());
  }

  if (m_sizeInBytesHasBeenSet) {
    payload.WithInt64("SizeInBytes", m_sizeInBytes);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
