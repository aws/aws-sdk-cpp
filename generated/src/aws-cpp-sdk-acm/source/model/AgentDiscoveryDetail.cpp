/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AgentDiscoveryDetail.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AgentDiscoveryDetail::AgentDiscoveryDetail(JsonView jsonValue) { *this = jsonValue; }

AgentDiscoveryDetail& AgentDiscoveryDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Port")) {
    m_port = jsonValue.GetInteger("Port");
    m_portHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ServerName")) {
    m_serverName = jsonValue.GetString("ServerName");
    m_serverNameHasBeenSet = true;
  }
  return *this;
}

JsonValue AgentDiscoveryDetail::Jsonize() const {
  JsonValue payload;

  if (m_portHasBeenSet) {
    payload.WithInteger("Port", m_port);
  }

  if (m_serverNameHasBeenSet) {
    payload.WithString("ServerName", m_serverName);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
