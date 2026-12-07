/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/model/AttachmentDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

AttachmentDetail::AttachmentDetail(JsonView jsonValue) { *this = jsonValue; }

AttachmentDetail& AttachmentDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("FileName")) {
    m_fileName = jsonValue.GetString("FileName");
    m_fileNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Source")) {
    m_source = AttachmentSourceMapper::GetAttachmentSourceForName(jsonValue.GetString("Source"));
    m_sourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PlanItemId")) {
    m_planItemId = jsonValue.GetString("PlanItemId");
    m_planItemIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SizeBytes")) {
    m_sizeBytes = jsonValue.GetInt64("SizeBytes");
    m_sizeBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContentType")) {
    m_contentType = jsonValue.GetString("ContentType");
    m_contentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetString("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AttachmentDetail::Jsonize() const {
  JsonValue payload;

  if (m_fileNameHasBeenSet) {
    payload.WithString("FileName", m_fileName);
  }

  if (m_sourceHasBeenSet) {
    payload.WithString("Source", AttachmentSourceMapper::GetNameForAttachmentSource(m_source));
  }

  if (m_planItemIdHasBeenSet) {
    payload.WithString("PlanItemId", m_planItemId);
  }

  if (m_sizeBytesHasBeenSet) {
    payload.WithInt64("SizeBytes", m_sizeBytes);
  }

  if (m_contentTypeHasBeenSet) {
    payload.WithString("ContentType", m_contentType);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("CreatedAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
