/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/devops-agent/model/NotificationPolicy.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {

NotificationPolicy::NotificationPolicy(JsonView jsonValue) { *this = jsonValue; }

NotificationPolicy& NotificationPolicy::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("delivery")) {
    m_delivery = NotificationDeliveryStatusMapper::GetNotificationDeliveryStatusForName(jsonValue.GetString("delivery"));
    m_deliveryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("filter")) {
    m_filter = jsonValue.GetObject("filter");
    m_filterHasBeenSet = true;
  }
  return *this;
}

JsonValue NotificationPolicy::Jsonize() const {
  JsonValue payload;

  if (m_deliveryHasBeenSet) {
    payload.WithString("delivery", NotificationDeliveryStatusMapper::GetNameForNotificationDeliveryStatus(m_delivery));
  }

  if (m_filterHasBeenSet) {
    payload.WithObject("filter", m_filter.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
