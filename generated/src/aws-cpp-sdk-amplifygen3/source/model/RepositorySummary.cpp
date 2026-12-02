/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RepositorySummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RepositorySummary::RepositorySummary(JsonView jsonValue) { *this = jsonValue; }

RepositorySummary& RepositorySummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Provider")) {
    m_provider = GitProviderMapper::GetGitProviderForName(jsonValue.GetString("Provider"));
    m_providerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Owner")) {
    m_owner = jsonValue.GetString("Owner");
    m_ownerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DefaultBranch")) {
    m_defaultBranch = jsonValue.GetString("DefaultBranch");
    m_defaultBranchHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RepositoryPath")) {
    m_repositoryPath = jsonValue.GetString("RepositoryPath");
    m_repositoryPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CloneUrl")) {
    m_cloneUrl = jsonValue.GetString("CloneUrl");
    m_cloneUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue RepositorySummary::Jsonize() const {
  JsonValue payload;

  if (m_providerHasBeenSet) {
    payload.WithString("Provider", GitProviderMapper::GetNameForGitProvider(m_provider));
  }

  if (m_ownerHasBeenSet) {
    payload.WithString("Owner", m_owner);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_defaultBranchHasBeenSet) {
    payload.WithString("DefaultBranch", m_defaultBranch);
  }

  if (m_repositoryPathHasBeenSet) {
    payload.WithString("RepositoryPath", m_repositoryPath);
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_cloneUrlHasBeenSet) {
    payload.WithString("CloneUrl", m_cloneUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
