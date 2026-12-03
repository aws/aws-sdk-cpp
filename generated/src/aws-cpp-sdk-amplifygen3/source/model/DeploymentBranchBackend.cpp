/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentBranchBackend.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentBranchBackend::DeploymentBranchBackend(JsonView jsonValue) { *this = jsonValue; }

DeploymentBranchBackend& DeploymentBranchBackend::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Url")) {
    m_url = jsonValue.GetString("Url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PublishableKeyId")) {
    m_publishableKeyId = jsonValue.GetString("PublishableKeyId");
    m_publishableKeyIdHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentBranchBackend::Jsonize() const {
  JsonValue payload;

  if (m_urlHasBeenSet) {
    payload.WithString("Url", m_url);
  }

  if (m_publishableKeyIdHasBeenSet) {
    payload.WithString("PublishableKeyId", m_publishableKeyId);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
