/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentSourceConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentSourceConfigRequest::DeploymentSourceConfigRequest(JsonView jsonValue) { *this = jsonValue; }

DeploymentSourceConfigRequest& DeploymentSourceConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitSource")) {
    m_gitSource = jsonValue.GetObject("GitSource");
    m_gitSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ManualUploadSource")) {
    m_manualUploadSource = jsonValue.GetObject("ManualUploadSource");
    m_manualUploadSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentSourceConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_gitSourceHasBeenSet) {
    payload.WithObject("GitSource", m_gitSource.Jsonize());
  }

  if (m_manualUploadSourceHasBeenSet) {
    payload.WithObject("ManualUploadSource", m_manualUploadSource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
