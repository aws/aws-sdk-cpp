/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/devops-agent/model/RegisteredAgentSpaceServiceDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {

RegisteredAgentSpaceServiceDetails::RegisteredAgentSpaceServiceDetails(JsonView jsonValue) { *this = jsonValue; }

RegisteredAgentSpaceServiceDetails& RegisteredAgentSpaceServiceDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("assumableRoleArn")) {
    m_assumableRoleArn = jsonValue.GetString("assumableRoleArn");
    m_assumableRoleArnHasBeenSet = true;
  }
  return *this;
}

JsonValue RegisteredAgentSpaceServiceDetails::Jsonize() const {
  JsonValue payload;

  if (m_assumableRoleArnHasBeenSet) {
    payload.WithString("assumableRoleArn", m_assumableRoleArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
