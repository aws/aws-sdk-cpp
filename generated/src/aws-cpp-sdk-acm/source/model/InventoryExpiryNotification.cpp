/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryExpiryNotification.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryExpiryNotification::InventoryExpiryNotification(JsonView jsonValue) { *this = jsonValue; }

InventoryExpiryNotification& InventoryExpiryNotification::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Enabled")) {
    m_enabled = jsonValue.GetBool("Enabled");
    m_enabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Channel")) {
    m_channel = InventoryNotificationChannelMapper::GetInventoryNotificationChannelForName(jsonValue.GetString("Channel"));
    m_channelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TopicArn")) {
    m_topicArn = jsonValue.GetString("TopicArn");
    m_topicArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LeadTimeDays")) {
    m_leadTimeDays = jsonValue.GetInteger("LeadTimeDays");
    m_leadTimeDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Frequency")) {
    m_frequency = InventoryNotificationFrequencyMapper::GetInventoryNotificationFrequencyForName(jsonValue.GetString("Frequency"));
    m_frequencyHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryExpiryNotification::Jsonize() const {
  JsonValue payload;

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_channelHasBeenSet) {
    payload.WithString("Channel", InventoryNotificationChannelMapper::GetNameForInventoryNotificationChannel(m_channel));
  }

  if (m_topicArnHasBeenSet) {
    payload.WithString("TopicArn", m_topicArn);
  }

  if (m_leadTimeDaysHasBeenSet) {
    payload.WithInteger("LeadTimeDays", m_leadTimeDays);
  }

  if (m_frequencyHasBeenSet) {
    payload.WithString("Frequency", InventoryNotificationFrequencyMapper::GetNameForInventoryNotificationFrequency(m_frequency));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
