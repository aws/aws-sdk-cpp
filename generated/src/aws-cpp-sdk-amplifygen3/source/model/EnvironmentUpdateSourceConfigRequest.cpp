/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentUpdateSourceConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentUpdateSourceConfigRequest::EnvironmentUpdateSourceConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentUpdateSourceConfigRequest& EnvironmentUpdateSourceConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GitSource")) {
    m_gitSource = jsonValue.GetObject("GitSource");
    m_gitSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NoSource")) {
    m_noSource = jsonValue.GetObject("NoSource");
    m_noSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentUpdateSourceConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_gitSourceHasBeenSet) {
    payload.WithObject("GitSource", m_gitSource.Jsonize());
  }

  if (m_noSourceHasBeenSet) {
    payload.WithObject("NoSource", m_noSource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
