/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryNotificationChannel.h>
#include <aws/acm/model/InventoryNotificationFrequency.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Certificate expiry notifications for the organization. A notification is sent
 * at the chosen Frequency for each certificate that is not expired or revoked and
 * whose NotAfter is within LeadTimeDays.</p> <p>With Enabled true, the topic must
 * be a standard (non-FIFO) Amazon SNS topic in the management account and the home
 * Region. It must also be in the partition of the endpoint you call.
 * PutInventoryConfiguration checks only the ARN. Each save with Enabled true
 * verifies the topic again after the call returns. Nothing is delivered until
 * LastDeliveryStatus is VERIFIED.</p> <p>Notifications are sent only while
 * inventory Status is ENABLED. The setting is returned as saved.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryExpiryNotification">AWS
 * API Reference</a></p>
 */
class InventoryExpiryNotification {
 public:
  AWS_ACM_API InventoryExpiryNotification() = default;
  AWS_ACM_API InventoryExpiryNotification(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryExpiryNotification& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether notifications are sent. Defaults to false. When true, Channel and
   * TopicArn are required.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline InventoryExpiryNotification& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where notifications are delivered. Set together with TopicArn.</p>
   */
  inline InventoryNotificationChannel GetChannel() const { return m_channel; }
  inline bool ChannelHasBeenSet() const { return m_channelHasBeenSet; }
  inline void SetChannel(InventoryNotificationChannel value) {
    m_channelHasBeenSet = true;
    m_channel = value;
  }
  inline InventoryExpiryNotification& WithChannel(InventoryNotificationChannel value) {
    SetChannel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon SNS topic to publish to. Set together with Channel.</p>
   */
  inline const Aws::String& GetTopicArn() const { return m_topicArn; }
  inline bool TopicArnHasBeenSet() const { return m_topicArnHasBeenSet; }
  template <typename TopicArnT = Aws::String>
  void SetTopicArn(TopicArnT&& value) {
    m_topicArnHasBeenSet = true;
    m_topicArn = std::forward<TopicArnT>(value);
  }
  template <typename TopicArnT = Aws::String>
  InventoryExpiryNotification& WithTopicArn(TopicArnT&& value) {
    SetTopicArn(std::forward<TopicArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Days before NotAfter that notifications start: 7, 30, 60, or 90. Defaults to
   * 7.</p>
   */
  inline int GetLeadTimeDays() const { return m_leadTimeDays; }
  inline bool LeadTimeDaysHasBeenSet() const { return m_leadTimeDaysHasBeenSet; }
  inline void SetLeadTimeDays(int value) {
    m_leadTimeDaysHasBeenSet = true;
    m_leadTimeDays = value;
  }
  inline InventoryExpiryNotification& WithLeadTimeDays(int value) {
    SetLeadTimeDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often a notification is sent for a certificate within LeadTimeDays.
   * Defaults to ONCE.</p>
   */
  inline InventoryNotificationFrequency GetFrequency() const { return m_frequency; }
  inline bool FrequencyHasBeenSet() const { return m_frequencyHasBeenSet; }
  inline void SetFrequency(InventoryNotificationFrequency value) {
    m_frequencyHasBeenSet = true;
    m_frequency = value;
  }
  inline InventoryExpiryNotification& WithFrequency(InventoryNotificationFrequency value) {
    SetFrequency(value);
    return *this;
  }
  ///@}
 private:
  bool m_enabled{false};

  InventoryNotificationChannel m_channel{InventoryNotificationChannel::NOT_SET};

  Aws::String m_topicArn;

  int m_leadTimeDays{0};

  InventoryNotificationFrequency m_frequency{InventoryNotificationFrequency::NOT_SET};
  bool m_enabledHasBeenSet = false;
  bool m_channelHasBeenSet = false;
  bool m_topicArnHasBeenSet = false;
  bool m_leadTimeDaysHasBeenSet = false;
  bool m_frequencyHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
