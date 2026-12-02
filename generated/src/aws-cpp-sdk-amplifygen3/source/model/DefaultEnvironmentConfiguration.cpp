/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DefaultEnvironmentConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DefaultEnvironmentConfiguration::DefaultEnvironmentConfiguration(JsonView jsonValue) { *this = jsonValue; }

DefaultEnvironmentConfiguration& DefaultEnvironmentConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EnvironmentType")) {
    m_environmentType = AppEnvironmentTypeMapper::GetAppEnvironmentTypeForName(jsonValue.GetString("EnvironmentType"));
    m_environmentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentPermissionsConfig")) {
    m_environmentPermissionsConfig = jsonValue.GetObject("EnvironmentPermissionsConfig");
    m_environmentPermissionsConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentNetworkConfig")) {
    m_environmentNetworkConfig = jsonValue.GetObject("EnvironmentNetworkConfig");
    m_environmentNetworkConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
  }
  return *this;
}

JsonValue DefaultEnvironmentConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_environmentTypeHasBeenSet) {
    payload.WithString("EnvironmentType", AppEnvironmentTypeMapper::GetNameForAppEnvironmentType(m_environmentType));
  }

  if (m_environmentPermissionsConfigHasBeenSet) {
    payload.WithObject("EnvironmentPermissionsConfig", m_environmentPermissionsConfig.Jsonize());
  }

  if (m_environmentNetworkConfigHasBeenSet) {
    payload.WithObject("EnvironmentNetworkConfig", m_environmentNetworkConfig.Jsonize());
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
