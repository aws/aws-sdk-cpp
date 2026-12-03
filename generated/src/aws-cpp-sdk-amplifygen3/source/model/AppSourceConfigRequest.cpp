/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppSourceConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppSourceConfigRequest::AppSourceConfigRequest(JsonView jsonValue) { *this = jsonValue; }

AppSourceConfigRequest& AppSourceConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitHubSource")) {
    m_gitHubSource = jsonValue.GetObject("GitHubSource");
    m_gitHubSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GitLabSource")) {
    m_gitLabSource = jsonValue.GetObject("GitLabSource");
    m_gitLabSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue AppSourceConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_gitHubSourceHasBeenSet) {
    payload.WithObject("GitHubSource", m_gitHubSource.Jsonize());
  }

  if (m_gitLabSourceHasBeenSet) {
    payload.WithObject("GitLabSource", m_gitLabSource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
