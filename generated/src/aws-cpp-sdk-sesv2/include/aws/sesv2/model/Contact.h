/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DefaultContactSubscriptionStatus.h>
#include <aws/sesv2/model/TopicPreference.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>A contact is the end-user who is receiving the email.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/Contact">AWS API
 * Reference</a></p>
 */
class Contact {
 public:
  AWS_SESV2_API Contact() = default;
  AWS_SESV2_API Contact(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Contact& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The contact's email address.</p>
   */
  inline const Aws::String& GetEmailAddress() const { return m_emailAddress; }
  inline bool EmailAddressHasBeenSet() const { return m_emailAddressHasBeenSet; }
  template <typename EmailAddressT = Aws::String>
  void SetEmailAddress(EmailAddressT&& value) {
    m_emailAddressHasBeenSet = true;
    m_emailAddress = std::forward<EmailAddressT>(value);
  }
  template <typename EmailAddressT = Aws::String>
  Contact& WithEmailAddress(EmailAddressT&& value) {
    SetEmailAddress(std::forward<EmailAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contact's preference for being opted-in to or opted-out of a topic. This
   * list doesn't include topics whose <code>SubscriptionManagement</code> is
   * <code>DISABLED</code>.</p>
   */
  inline const Aws::Vector<TopicPreference>& GetTopicPreferences() const { return m_topicPreferences; }
  inline bool TopicPreferencesHasBeenSet() const { return m_topicPreferencesHasBeenSet; }
  template <typename TopicPreferencesT = Aws::Vector<TopicPreference>>
  void SetTopicPreferences(TopicPreferencesT&& value) {
    m_topicPreferencesHasBeenSet = true;
    m_topicPreferences = std::forward<TopicPreferencesT>(value);
  }
  template <typename TopicPreferencesT = Aws::Vector<TopicPreference>>
  Contact& WithTopicPreferences(TopicPreferencesT&& value) {
    SetTopicPreferences(std::forward<TopicPreferencesT>(value));
    return *this;
  }
  template <typename TopicPreferencesT = TopicPreference>
  Contact& AddTopicPreferences(TopicPreferencesT&& value) {
    m_topicPreferencesHasBeenSet = true;
    m_topicPreferences.emplace_back(std::forward<TopicPreferencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default topic preferences applied to the contact. This list doesn't
   * include topics whose <code>SubscriptionManagement</code> is
   * <code>DISABLED</code>.</p>
   */
  inline const Aws::Vector<TopicPreference>& GetTopicDefaultPreferences() const { return m_topicDefaultPreferences; }
  inline bool TopicDefaultPreferencesHasBeenSet() const { return m_topicDefaultPreferencesHasBeenSet; }
  template <typename TopicDefaultPreferencesT = Aws::Vector<TopicPreference>>
  void SetTopicDefaultPreferences(TopicDefaultPreferencesT&& value) {
    m_topicDefaultPreferencesHasBeenSet = true;
    m_topicDefaultPreferences = std::forward<TopicDefaultPreferencesT>(value);
  }
  template <typename TopicDefaultPreferencesT = Aws::Vector<TopicPreference>>
  Contact& WithTopicDefaultPreferences(TopicDefaultPreferencesT&& value) {
    SetTopicDefaultPreferences(std::forward<TopicDefaultPreferencesT>(value));
    return *this;
  }
  template <typename TopicDefaultPreferencesT = TopicPreference>
  Contact& AddTopicDefaultPreferences(TopicDefaultPreferencesT&& value) {
    m_topicDefaultPreferencesHasBeenSet = true;
    m_topicDefaultPreferences.emplace_back(std::forward<TopicDefaultPreferencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A boolean value status noting if the contact is unsubscribed from all contact
   * list topics.</p>
   */
  inline bool GetUnsubscribeAll() const { return m_unsubscribeAll; }
  inline bool UnsubscribeAllHasBeenSet() const { return m_unsubscribeAllHasBeenSet; }
  inline void SetUnsubscribeAll(bool value) {
    m_unsubscribeAllHasBeenSet = true;
    m_unsubscribeAll = value;
  }
  inline Contact& WithUnsubscribeAll(bool value) {
    SetUnsubscribeAll(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attribute data attached to the contact. In a <code>ListContacts</code>
   * response, this value contains only the attributes that the request names in
   * <code>AttributesToGet</code>. Without <code>AttributesToGet</code>,
   * <code>ListContacts</code> doesn't return attribute data, even if the request
   * contains an <code>AttributeFilter</code>.</p>
   */
  inline const Aws::String& GetAttributesData() const { return m_attributesData; }
  inline bool AttributesDataHasBeenSet() const { return m_attributesDataHasBeenSet; }
  template <typename AttributesDataT = Aws::String>
  void SetAttributesData(AttributesDataT&& value) {
    m_attributesDataHasBeenSet = true;
    m_attributesData = std::forward<AttributesDataT>(value);
  }
  template <typename AttributesDataT = Aws::String>
  Contact& WithAttributesData(AttributesDataT&& value) {
    SetAttributesData(std::forward<AttributesDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A timestamp noting the last time the contact's information was updated.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedTimestamp() const { return m_lastUpdatedTimestamp; }
  inline bool LastUpdatedTimestampHasBeenSet() const { return m_lastUpdatedTimestampHasBeenSet; }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  void SetLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    m_lastUpdatedTimestampHasBeenSet = true;
    m_lastUpdatedTimestamp = std::forward<LastUpdatedTimestampT>(value);
  }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  Contact& WithLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    SetLastUpdatedTimestamp(std::forward<LastUpdatedTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at or after which Amazon SES deletes the contact, unless the contact
   * opts in to a topic or you set <code>DefaultSubscriptionStatus</code> to
   * <code>INHERIT</code>. <code>ListContacts</code> can omit this value, so a
   * missing value doesn't mean that Amazon SES keeps the contact. To check, call
   * <code>GetContact</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetContactExpiryTime() const { return m_contactExpiryTime; }
  inline bool ContactExpiryTimeHasBeenSet() const { return m_contactExpiryTimeHasBeenSet; }
  template <typename ContactExpiryTimeT = Aws::Utils::DateTime>
  void SetContactExpiryTime(ContactExpiryTimeT&& value) {
    m_contactExpiryTimeHasBeenSet = true;
    m_contactExpiryTime = std::forward<ContactExpiryTimeT>(value);
  }
  template <typename ContactExpiryTimeT = Aws::Utils::DateTime>
  Contact& WithContactExpiryTime(ContactExpiryTimeT&& value) {
    SetContactExpiryTime(std::forward<ContactExpiryTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default subscription status of the contact. <code>ListContacts</code> can
   * omit this value. A missing value means that the value isn't known. It doesn't
   * mean <code>INHERIT</code>.</p>
   */
  inline DefaultContactSubscriptionStatus GetDefaultSubscriptionStatus() const { return m_defaultSubscriptionStatus; }
  inline bool DefaultSubscriptionStatusHasBeenSet() const { return m_defaultSubscriptionStatusHasBeenSet; }
  inline void SetDefaultSubscriptionStatus(DefaultContactSubscriptionStatus value) {
    m_defaultSubscriptionStatusHasBeenSet = true;
    m_defaultSubscriptionStatus = value;
  }
  inline Contact& WithDefaultSubscriptionStatus(DefaultContactSubscriptionStatus value) {
    SetDefaultSubscriptionStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_emailAddress;

  Aws::Vector<TopicPreference> m_topicPreferences;

  Aws::Vector<TopicPreference> m_topicDefaultPreferences;

  bool m_unsubscribeAll{false};

  Aws::String m_attributesData;

  Aws::Utils::DateTime m_lastUpdatedTimestamp{};

  Aws::Utils::DateTime m_contactExpiryTime{};

  DefaultContactSubscriptionStatus m_defaultSubscriptionStatus{DefaultContactSubscriptionStatus::NOT_SET};
  bool m_emailAddressHasBeenSet = false;
  bool m_topicPreferencesHasBeenSet = false;
  bool m_topicDefaultPreferencesHasBeenSet = false;
  bool m_unsubscribeAllHasBeenSet = false;
  bool m_attributesDataHasBeenSet = false;
  bool m_lastUpdatedTimestampHasBeenSet = false;
  bool m_contactExpiryTimeHasBeenSet = false;
  bool m_defaultSubscriptionStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
