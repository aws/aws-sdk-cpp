/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RoutingConfigEntry.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RoutingConfigEntry::RoutingConfigEntry(JsonView jsonValue) { *this = jsonValue; }

RoutingConfigEntry& RoutingConfigEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DeploymentId")) {
    m_deploymentId = jsonValue.GetString("DeploymentId");
    m_deploymentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Weight")) {
    m_weight = jsonValue.GetInteger("Weight");
    m_weightHasBeenSet = true;
  }
  return *this;
}

JsonValue RoutingConfigEntry::Jsonize() const {
  JsonValue payload;

  if (m_deploymentIdHasBeenSet) {
    payload.WithString("DeploymentId", m_deploymentId);
  }

  if (m_weightHasBeenSet) {
    payload.WithInteger("Weight", m_weight);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
