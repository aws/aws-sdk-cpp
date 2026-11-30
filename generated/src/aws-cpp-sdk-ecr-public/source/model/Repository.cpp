/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/Repository.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

Repository::Repository(JsonView jsonValue) { *this = jsonValue; }

Repository& Repository::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("repositoryArn")) {
    m_repositoryArn = jsonValue.GetString("repositoryArn");
    m_repositoryArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registryId")) {
    m_registryId = jsonValue.GetString("registryId");
    m_registryIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryName")) {
    m_repositoryName = jsonValue.GetString("repositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryUri")) {
    m_repositoryUri = jsonValue.GetString("repositoryUri");
    m_repositoryUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("associatedRepositories")) {
    Aws::Utils::Array<JsonView> associatedRepositoriesJsonList = jsonValue.GetArray("associatedRepositories");
    for (unsigned associatedRepositoriesIndex = 0; associatedRepositoriesIndex < associatedRepositoriesJsonList.GetLength();
         ++associatedRepositoriesIndex) {
      m_associatedRepositories.push_back(associatedRepositoriesJsonList[associatedRepositoriesIndex].AsObject());
    }
    m_associatedRepositoriesHasBeenSet = true;
  }
  return *this;
}

JsonValue Repository::Jsonize() const {
  JsonValue payload;

  if (m_repositoryArnHasBeenSet) {
    payload.WithString("repositoryArn", m_repositoryArn);
  }

  if (m_registryIdHasBeenSet) {
    payload.WithString("registryId", m_registryId);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_repositoryUriHasBeenSet) {
    payload.WithString("repositoryUri", m_repositoryUri);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_associatedRepositoriesHasBeenSet) {
    Aws::Utils::Array<JsonValue> associatedRepositoriesJsonList(m_associatedRepositories.size());
    for (unsigned associatedRepositoriesIndex = 0; associatedRepositoriesIndex < associatedRepositoriesJsonList.GetLength();
         ++associatedRepositoriesIndex) {
      associatedRepositoriesJsonList[associatedRepositoriesIndex].AsObject(m_associatedRepositories[associatedRepositoriesIndex].Jsonize());
    }
    payload.WithArray("associatedRepositories", std::move(associatedRepositoriesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
