/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AgentContactHandlingConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AgentContactHandlingConfig::AgentContactHandlingConfig(JsonView jsonValue) { *this = jsonValue; }

AgentContactHandlingConfig& AgentContactHandlingConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AfterContactWorkHandling")) {
    m_afterContactWorkHandling =
        AfterContactWorkHandlingMapper::GetAfterContactWorkHandlingForName(jsonValue.GetString("AfterContactWorkHandling"));
    m_afterContactWorkHandlingHasBeenSet = true;
  }
  return *this;
}

JsonValue AgentContactHandlingConfig::Jsonize() const {
  JsonValue payload;

  if (m_afterContactWorkHandlingHasBeenSet) {
    payload.WithString("AfterContactWorkHandling",
                       AfterContactWorkHandlingMapper::GetNameForAfterContactWorkHandling(m_afterContactWorkHandling));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
