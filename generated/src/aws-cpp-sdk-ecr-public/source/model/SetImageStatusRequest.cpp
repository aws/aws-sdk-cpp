/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/SetImageStatusRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String SetImageStatusRequest::SerializePayload() const {
  JsonValue payload;

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_repositoryTypeHasBeenSet) {
    payload.WithString("repositoryType", RepositoryTypeMapper::GetNameForRepositoryType(m_repositoryType));
  }

  if (m_imageIdHasBeenSet) {
    payload.WithObject("imageId", m_imageId.Jsonize());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", ImageStatusMapper::GetNameForImageStatus(m_status));
  }

  if (m_deprecationPeriodDaysHasBeenSet) {
    payload.WithInteger("deprecationPeriodDays", m_deprecationPeriodDays);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection SetImageStatusRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.SetImageStatus"));
  return headers;
}
