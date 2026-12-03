/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppUpdateGitHubSourceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppUpdateGitHubSourceRequest::AppUpdateGitHubSourceRequest(JsonView jsonValue) { *this = jsonValue; }

AppUpdateGitHubSourceRequest& AppUpdateGitHubSourceRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RepositoryUrl")) {
    m_repositoryUrl = jsonValue.GetString("RepositoryUrl");
    m_repositoryUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue AppUpdateGitHubSourceRequest::Jsonize() const {
  JsonValue payload;

  if (m_repositoryUrlHasBeenSet) {
    payload.WithString("RepositoryUrl", m_repositoryUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
