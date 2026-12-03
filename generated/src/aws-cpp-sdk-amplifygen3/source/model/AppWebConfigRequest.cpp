/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppWebConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppWebConfigRequest::AppWebConfigRequest(JsonView jsonValue) { *this = jsonValue; }

AppWebConfigRequest& AppWebConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BuildConfig")) {
    m_buildConfig = jsonValue.GetObject("BuildConfig");
    m_buildConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue AppWebConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_buildConfigHasBeenSet) {
    payload.WithObject("BuildConfig", m_buildConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
