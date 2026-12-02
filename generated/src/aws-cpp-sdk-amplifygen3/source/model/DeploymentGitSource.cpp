/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentGitSource.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentGitSource::DeploymentGitSource(JsonView jsonValue) { *this = jsonValue; }

DeploymentGitSource& DeploymentGitSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitRef")) {
    m_gitRef = jsonValue.GetString("GitRef");
    m_gitRefHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RepositoryUrl")) {
    m_repositoryUrl = jsonValue.GetString("RepositoryUrl");
    m_repositoryUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CommitId")) {
    m_commitId = jsonValue.GetString("CommitId");
    m_commitIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CommitMessage")) {
    m_commitMessage = jsonValue.GetString("CommitMessage");
    m_commitMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Author")) {
    m_author = jsonValue.GetString("Author");
    m_authorHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentGitSource::Jsonize() const {
  JsonValue payload;

  if (m_gitRefHasBeenSet) {
    payload.WithString("GitRef", m_gitRef);
  }

  if (m_repositoryUrlHasBeenSet) {
    payload.WithString("RepositoryUrl", m_repositoryUrl);
  }

  if (m_commitIdHasBeenSet) {
    payload.WithString("CommitId", m_commitId);
  }

  if (m_commitMessageHasBeenSet) {
    payload.WithString("CommitMessage", m_commitMessage);
  }

  if (m_authorHasBeenSet) {
    payload.WithString("Author", m_author);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
