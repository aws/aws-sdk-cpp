/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/RecordVisibilityConfigurationState.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

RecordVisibilityConfigurationState::RecordVisibilityConfigurationState(JsonView jsonValue) { *this = jsonValue; }

RecordVisibilityConfigurationState& RecordVisibilityConfigurationState::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("current")) {
    m_current = jsonValue.GetObject("current");
    m_currentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pending")) {
    m_pending = jsonValue.GetObject("pending");
    m_pendingHasBeenSet = true;
  }
  return *this;
}

JsonValue RecordVisibilityConfigurationState::Jsonize() const {
  JsonValue payload;

  if (m_currentHasBeenSet) {
    payload.WithObject("current", m_current.Jsonize());
  }

  if (m_pendingHasBeenSet) {
    payload.WithObject("pending", m_pending.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
