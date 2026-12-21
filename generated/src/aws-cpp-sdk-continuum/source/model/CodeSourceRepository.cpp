/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/CodeSourceRepository.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

CodeSourceRepository::CodeSourceRepository(JsonView jsonValue) { *this = jsonValue; }

CodeSourceRepository& CodeSourceRepository::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("integrationId")) {
    m_integrationId = jsonValue.GetString("integrationId");
    m_integrationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("provider")) {
    m_provider = CodeSourceRepositoryProviderMapper::GetCodeSourceRepositoryProviderForName(jsonValue.GetString("provider"));
    m_providerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("repository")) {
    m_repository = jsonValue.GetString("repository");
    m_repositoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("workspaceName")) {
    m_workspaceName = jsonValue.GetString("workspaceName");
    m_workspaceNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("commitSha")) {
    m_commitSha = jsonValue.GetString("commitSha");
    m_commitShaHasBeenSet = true;
  }
  if (jsonValue.ValueExists("branch")) {
    m_branch = jsonValue.GetString("branch");
    m_branchHasBeenSet = true;
  }
  return *this;
}

JsonValue CodeSourceRepository::Jsonize() const {
  JsonValue payload;

  if (m_integrationIdHasBeenSet) {
    payload.WithString("integrationId", m_integrationId);
  }

  if (m_providerHasBeenSet) {
    payload.WithString("provider", CodeSourceRepositoryProviderMapper::GetNameForCodeSourceRepositoryProvider(m_provider));
  }

  if (m_repositoryHasBeenSet) {
    payload.WithString("repository", m_repository);
  }

  if (m_workspaceNameHasBeenSet) {
    payload.WithString("workspaceName", m_workspaceName);
  }

  if (m_commitShaHasBeenSet) {
    payload.WithString("commitSha", m_commitSha);
  }

  if (m_branchHasBeenSet) {
    payload.WithString("branch", m_branch);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
