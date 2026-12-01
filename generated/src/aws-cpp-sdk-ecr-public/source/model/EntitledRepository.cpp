/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/EntitledRepository.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

EntitledRepository::EntitledRepository(JsonView jsonValue) { *this = jsonValue; }

EntitledRepository& EntitledRepository::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("registryAlias")) {
    m_registryAlias = jsonValue.GetString("registryAlias");
    m_registryAliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryName")) {
    m_repositoryName = jsonValue.GetString("repositoryName");
    m_repositoryNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryArn")) {
    m_repositoryArn = jsonValue.GetString("repositoryArn");
    m_repositoryArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repositoryUri")) {
    m_repositoryUri = jsonValue.GetString("repositoryUri");
    m_repositoryUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("state")) {
    m_state = RepositoryStateMapper::GetRepositoryStateForName(jsonValue.GetString("state"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("entitledViaProductId")) {
    m_entitledViaProductId = jsonValue.GetString("entitledViaProductId");
    m_entitledViaProductIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("registryDisplayName")) {
    m_registryDisplayName = jsonValue.GetString("registryDisplayName");
    m_registryDisplayNameHasBeenSet = true;
  }
  return *this;
}

JsonValue EntitledRepository::Jsonize() const {
  JsonValue payload;

  if (m_registryAliasHasBeenSet) {
    payload.WithString("registryAlias", m_registryAlias);
  }

  if (m_repositoryNameHasBeenSet) {
    payload.WithString("repositoryName", m_repositoryName);
  }

  if (m_repositoryArnHasBeenSet) {
    payload.WithString("repositoryArn", m_repositoryArn);
  }

  if (m_repositoryUriHasBeenSet) {
    payload.WithString("repositoryUri", m_repositoryUri);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("state", RepositoryStateMapper::GetNameForRepositoryState(m_state));
  }

  if (m_entitledViaProductIdHasBeenSet) {
    payload.WithString("entitledViaProductId", m_entitledViaProductId);
  }

  if (m_registryDisplayNameHasBeenSet) {
    payload.WithString("registryDisplayName", m_registryDisplayName);
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
