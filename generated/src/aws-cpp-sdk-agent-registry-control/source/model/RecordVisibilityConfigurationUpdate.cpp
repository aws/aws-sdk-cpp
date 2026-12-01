/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/RecordVisibilityConfigurationUpdate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

RecordVisibilityConfigurationUpdate::RecordVisibilityConfigurationUpdate(JsonView jsonValue) { *this = jsonValue; }

RecordVisibilityConfigurationUpdate& RecordVisibilityConfigurationUpdate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("put")) {
    m_put = jsonValue.GetObject("put");
    m_putHasBeenSet = true;
  }
  if (jsonValue.ValueExists("delete")) {
    m_delete = jsonValue.GetObject("delete");
    m_deleteHasBeenSet = true;
  }
  return *this;
}

JsonValue RecordVisibilityConfigurationUpdate::Jsonize() const {
  JsonValue payload;

  if (m_putHasBeenSet) {
    payload.WithObject("put", m_put.Jsonize());
  }

  if (m_deleteHasBeenSet) {
    payload.WithObject("delete", m_delete.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
