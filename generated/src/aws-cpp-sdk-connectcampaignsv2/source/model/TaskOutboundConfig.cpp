/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcampaignsv2/model/TaskOutboundConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectCampaignsV2 {
namespace Model {

TaskOutboundConfig::TaskOutboundConfig(JsonView jsonValue) { *this = jsonValue; }

TaskOutboundConfig& TaskOutboundConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("contactFlowId")) {
    m_contactFlowId = jsonValue.GetString("contactFlowId");
    m_contactFlowIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taskTemplateId")) {
    m_taskTemplateId = jsonValue.GetString("taskTemplateId");
    m_taskTemplateIdHasBeenSet = true;
  }
  return *this;
}

JsonValue TaskOutboundConfig::Jsonize() const {
  JsonValue payload;

  if (m_contactFlowIdHasBeenSet) {
    payload.WithString("contactFlowId", m_contactFlowId);
  }

  if (m_taskTemplateIdHasBeenSet) {
    payload.WithString("taskTemplateId", m_taskTemplateId);
  }

  return payload;
}

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
