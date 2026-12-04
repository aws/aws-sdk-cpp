/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-analytics/model/DataSubscriptionSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {

DataSubscriptionSummary::DataSubscriptionSummary(JsonView jsonValue) { *this = jsonValue; }

DataSubscriptionSummary& DataSubscriptionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("dataSubscriptionIdentifier")) {
    m_dataSubscriptionIdentifier = jsonValue.GetString("dataSubscriptionIdentifier");
    m_dataSubscriptionIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("datasetName")) {
    m_datasetName = jsonValue.GetString("datasetName");
    m_datasetNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryState")) {
    m_deliveryState = DeliveryStateMapper::GetDeliveryStateForName(jsonValue.GetString("deliveryState"));
    m_deliveryStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveredThrough")) {
    m_deliveredThrough = jsonValue.GetDouble("deliveredThrough");
    m_deliveredThroughHasBeenSet = true;
  }
  if (jsonValue.ValueExists("lastDeliveryTime")) {
    m_lastDeliveryTime = jsonValue.GetDouble("lastDeliveryTime");
    m_lastDeliveryTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deliveryStateMessage")) {
    m_deliveryStateMessage = jsonValue.GetString("deliveryStateMessage");
    m_deliveryStateMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("initialDeliveryProgress")) {
    m_initialDeliveryProgress = jsonValue.GetObject("initialDeliveryProgress");
    m_initialDeliveryProgressHasBeenSet = true;
  }
  return *this;
}

JsonValue DataSubscriptionSummary::Jsonize() const {
  JsonValue payload;

  if (m_dataSubscriptionIdentifierHasBeenSet) {
    payload.WithString("dataSubscriptionIdentifier", m_dataSubscriptionIdentifier);
  }

  if (m_datasetNameHasBeenSet) {
    payload.WithString("datasetName", m_datasetName);
  }

  if (m_deliveryStateHasBeenSet) {
    payload.WithString("deliveryState", DeliveryStateMapper::GetNameForDeliveryState(m_deliveryState));
  }

  if (m_deliveredThroughHasBeenSet) {
    payload.WithDouble("deliveredThrough", m_deliveredThrough.SecondsWithMSPrecision());
  }

  if (m_lastDeliveryTimeHasBeenSet) {
    payload.WithDouble("lastDeliveryTime", m_lastDeliveryTime.SecondsWithMSPrecision());
  }

  if (m_deliveryStateMessageHasBeenSet) {
    payload.WithString("deliveryStateMessage", m_deliveryStateMessage);
  }

  if (m_initialDeliveryProgressHasBeenSet) {
    payload.WithObject("initialDeliveryProgress", m_initialDeliveryProgress.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
