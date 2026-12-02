/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppUpdateWebConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppUpdateWebConfigRequest::AppUpdateWebConfigRequest(JsonView jsonValue) { *this = jsonValue; }

AppUpdateWebConfigRequest& AppUpdateWebConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BuildConfig")) {
    m_buildConfig = jsonValue.GetObject("BuildConfig");
    m_buildConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue AppUpdateWebConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_buildConfigHasBeenSet) {
    payload.WithObject("BuildConfig", m_buildConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
