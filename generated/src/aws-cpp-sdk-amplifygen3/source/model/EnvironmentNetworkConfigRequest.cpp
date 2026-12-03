/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentNetworkConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentNetworkConfigRequest::EnvironmentNetworkConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentNetworkConfigRequest& EnvironmentNetworkConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BuildNetworkConnectorArn")) {
    m_buildNetworkConnectorArn = jsonValue.GetString("BuildNetworkConnectorArn");
    m_buildNetworkConnectorArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ComputeNetworkConnectorArn")) {
    m_computeNetworkConnectorArn = jsonValue.GetString("ComputeNetworkConnectorArn");
    m_computeNetworkConnectorArnHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentNetworkConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_buildNetworkConnectorArnHasBeenSet) {
    payload.WithString("BuildNetworkConnectorArn", m_buildNetworkConnectorArn);
  }

  if (m_computeNetworkConnectorArnHasBeenSet) {
    payload.WithString("ComputeNetworkConnectorArn", m_computeNetworkConnectorArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
