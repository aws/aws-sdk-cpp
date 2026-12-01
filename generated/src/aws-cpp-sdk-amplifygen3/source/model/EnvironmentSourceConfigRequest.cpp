/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentSourceConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentSourceConfigRequest::EnvironmentSourceConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentSourceConfigRequest& EnvironmentSourceConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitSource")) {
    m_gitSource = jsonValue.GetObject("GitSource");
    m_gitSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentSourceConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_gitSourceHasBeenSet) {
    payload.WithObject("GitSource", m_gitSource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
