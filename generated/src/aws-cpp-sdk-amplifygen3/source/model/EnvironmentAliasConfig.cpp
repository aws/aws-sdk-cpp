/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentAliasConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentAliasConfig::EnvironmentAliasConfig(JsonView jsonValue) { *this = jsonValue; }

EnvironmentAliasConfig& EnvironmentAliasConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RoutingMode")) {
    m_routingMode = EnvironmentAliasRoutingModeMapper::GetEnvironmentAliasRoutingModeForName(jsonValue.GetString("RoutingMode"));
    m_routingModeHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentAliasConfig::Jsonize() const {
  JsonValue payload;

  if (m_routingModeHasBeenSet) {
    payload.WithString("RoutingMode", EnvironmentAliasRoutingModeMapper::GetNameForEnvironmentAliasRoutingMode(m_routingMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
