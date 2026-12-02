/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/NetworkConnectorSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

NetworkConnectorSummary::NetworkConnectorSummary(JsonView jsonValue) { *this = jsonValue; }

NetworkConnectorSummary& NetworkConnectorSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NetworkConnectorName")) {
    m_networkConnectorName = jsonValue.GetString("NetworkConnectorName");
    m_networkConnectorNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkConnectorArn")) {
    m_networkConnectorArn = jsonValue.GetString("NetworkConnectorArn");
    m_networkConnectorArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = NetworkConnectorStatusMapper::GetNetworkConnectorStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkConnectorSummary::Jsonize() const {
  JsonValue payload;

  if (m_networkConnectorNameHasBeenSet) {
    payload.WithString("NetworkConnectorName", m_networkConnectorName);
  }

  if (m_networkConnectorArnHasBeenSet) {
    payload.WithString("NetworkConnectorArn", m_networkConnectorArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", NetworkConnectorStatusMapper::GetNameForNetworkConnectorStatus(m_status));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("StatusReason", m_statusReason);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
