/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentGitSourceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentGitSourceRequest::DeploymentGitSourceRequest(JsonView jsonValue) { *this = jsonValue; }

DeploymentGitSourceRequest& DeploymentGitSourceRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitRef")) {
    m_gitRef = jsonValue.GetString("GitRef");
    m_gitRefHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentGitSourceRequest::Jsonize() const {
  JsonValue payload;

  if (m_gitRefHasBeenSet) {
    payload.WithString("GitRef", m_gitRef);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
