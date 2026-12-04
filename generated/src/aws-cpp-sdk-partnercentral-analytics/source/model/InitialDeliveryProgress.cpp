/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-analytics/model/InitialDeliveryProgress.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {

InitialDeliveryProgress::InitialDeliveryProgress(JsonView jsonValue) { *this = jsonValue; }

InitialDeliveryProgress& InitialDeliveryProgress::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("daysDelivered")) {
    m_daysDelivered = jsonValue.GetInteger("daysDelivered");
    m_daysDeliveredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("daysTotal")) {
    m_daysTotal = jsonValue.GetInteger("daysTotal");
    m_daysTotalHasBeenSet = true;
  }
  return *this;
}

JsonValue InitialDeliveryProgress::Jsonize() const {
  JsonValue payload;

  if (m_daysDeliveredHasBeenSet) {
    payload.WithInteger("daysDelivered", m_daysDelivered);
  }

  if (m_daysTotalHasBeenSet) {
    payload.WithInteger("daysTotal", m_daysTotal);
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
