/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AgentUsageDetail.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AgentUsageDetail::AgentUsageDetail(JsonView jsonValue) { *this = jsonValue; }

AgentUsageDetail& AgentUsageDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Discovery")) {
    m_discovery = jsonValue.GetObject("Discovery");
    m_discoveryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Automation")) {
    m_automation = jsonValue.GetObject("Automation");
    m_automationHasBeenSet = true;
  }
  return *this;
}

JsonValue AgentUsageDetail::Jsonize() const {
  JsonValue payload;

  if (m_discoveryHasBeenSet) {
    payload.WithObject("Discovery", m_discovery.Jsonize());
  }

  if (m_automationHasBeenSet) {
    payload.WithObject("Automation", m_automation.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
