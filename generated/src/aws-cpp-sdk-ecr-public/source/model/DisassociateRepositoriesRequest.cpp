/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/DisassociateRepositoriesRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DisassociateRepositoriesRequest::SerializePayload() const {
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

  if (m_associatedRepositoryNameHasBeenSet) {
    payload.WithString("associatedRepositoryName", m_associatedRepositoryName);
  }

  if (m_associatedRepositoryTypeHasBeenSet) {
    payload.WithString("associatedRepositoryType", RepositoryTypeMapper::GetNameForRepositoryType(m_associatedRepositoryType));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection DisassociateRepositoriesRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.DisassociateRepositories"));
  return headers;
}
