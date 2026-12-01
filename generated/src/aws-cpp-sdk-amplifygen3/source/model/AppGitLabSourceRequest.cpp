/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppGitLabSourceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppGitLabSourceRequest::AppGitLabSourceRequest(JsonView jsonValue) { *this = jsonValue; }

AppGitLabSourceRequest& AppGitLabSourceRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RepositoryUrl")) {
    m_repositoryUrl = jsonValue.GetString("RepositoryUrl");
    m_repositoryUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Owner")) {
    m_owner = jsonValue.GetString("Owner");
    m_ownerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProductionBranch")) {
    m_productionBranch = jsonValue.GetString("ProductionBranch");
    m_productionBranchHasBeenSet = true;
  }
  return *this;
}

JsonValue AppGitLabSourceRequest::Jsonize() const {
  JsonValue payload;

  if (m_repositoryUrlHasBeenSet) {
    payload.WithString("RepositoryUrl", m_repositoryUrl);
  }

  if (m_ownerHasBeenSet) {
    payload.WithString("Owner", m_owner);
  }

  if (m_productionBranchHasBeenSet) {
    payload.WithString("ProductionBranch", m_productionBranch);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
