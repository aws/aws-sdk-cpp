/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DefaultContactSubscriptionStatus.h>
#include <aws/sesv2/model/TopicPreference.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 */
class CreateContactRequest : public SESV2Request {
 public:
  AWS_SESV2_API CreateContactRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateContact"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the contact list to which the contact should be added.</p>
   */
  inline const Aws::String& GetContactListName() const { return m_contactListName; }
  inline bool ContactListNameHasBeenSet() const { return m_contactListNameHasBeenSet; }
  template <typename ContactListNameT = Aws::String>
  void SetContactListName(ContactListNameT&& value) {
    m_contactListNameHasBeenSet = true;
    m_contactListName = std::forward<ContactListNameT>(value);
  }
  template <typename ContactListNameT = Aws::String>
  CreateContactRequest& WithContactListName(ContactListNameT&& value) {
    SetContactListName(std::forward<ContactListNameT>(value));
    return *this;
  }
  ///@}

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
  CreateContactRequest& WithEmailAddress(EmailAddressT&& value) {
    SetEmailAddress(std::forward<EmailAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contact's preferences for being opted-in to or opted-out of topics.</p>
   */
  inline const Aws::Vector<TopicPreference>& GetTopicPreferences() const { return m_topicPreferences; }
  inline bool TopicPreferencesHasBeenSet() const { return m_topicPreferencesHasBeenSet; }
  template <typename TopicPreferencesT = Aws::Vector<TopicPreference>>
  void SetTopicPreferences(TopicPreferencesT&& value) {
    m_topicPreferencesHasBeenSet = true;
    m_topicPreferences = std::forward<TopicPreferencesT>(value);
  }
  template <typename TopicPreferencesT = Aws::Vector<TopicPreference>>
  CreateContactRequest& WithTopicPreferences(TopicPreferencesT&& value) {
    SetTopicPreferences(std::forward<TopicPreferencesT>(value));
    return *this;
  }
  template <typename TopicPreferencesT = TopicPreference>
  CreateContactRequest& AddTopicPreferences(TopicPreferencesT&& value) {
    m_topicPreferencesHasBeenSet = true;
    m_topicPreferences.emplace_back(std::forward<TopicPreferencesT>(value));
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
  inline CreateContactRequest& WithUnsubscribeAll(bool value) {
    SetUnsubscribeAll(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attribute data attached to a contact. The value can have a maximum of
   * 1,000 characters.</p> <p>If the contact list has a non-empty contact attributes
   * schema, Amazon SES API v2 rejects the request with a
   * <code>BadRequestException</code> and doesn't create the contact in any of the
   * following cases:</p> <ul> <li> <p>The attribute data isn't a single JSON object.
   * Amazon SES API v2 rejects duplicate keys.</p> </li> <li> <p>The attribute data
   * has a key, at any nesting level, that isn't in the schema.</p> </li> <li> <p>A
   * schema attribute's value isn't of its declared type. Attribute values can't be
   * arrays. To store several values, use separate attributes.</p> </li> <li> <p>A
   * nested schema attribute is sent as one dotted key, such as
   * <code>{"address.city": "Seattle"}</code> instead of <code>{"address": {"city":
   * "Seattle"}}</code>.</p> </li> </ul> <p>Schema attributes are optional, and a
   * null value counts as an absent attribute.</p>
   */
  inline const Aws::String& GetAttributesData() const { return m_attributesData; }
  inline bool AttributesDataHasBeenSet() const { return m_attributesDataHasBeenSet; }
  template <typename AttributesDataT = Aws::String>
  void SetAttributesData(AttributesDataT&& value) {
    m_attributesDataHasBeenSet = true;
    m_attributesData = std::forward<AttributesDataT>(value);
  }
  template <typename AttributesDataT = Aws::String>
  CreateContactRequest& WithAttributesData(AttributesDataT&& value) {
    SetAttributesData(std::forward<AttributesDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default subscription status of the contact. If you don't specify a value,
   * the contact uses <code>INHERIT</code>.</p>
   */
  inline DefaultContactSubscriptionStatus GetDefaultSubscriptionStatus() const { return m_defaultSubscriptionStatus; }
  inline bool DefaultSubscriptionStatusHasBeenSet() const { return m_defaultSubscriptionStatusHasBeenSet; }
  inline void SetDefaultSubscriptionStatus(DefaultContactSubscriptionStatus value) {
    m_defaultSubscriptionStatusHasBeenSet = true;
    m_defaultSubscriptionStatus = value;
  }
  inline CreateContactRequest& WithDefaultSubscriptionStatus(DefaultContactSubscriptionStatus value) {
    SetDefaultSubscriptionStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_contactListName;

  Aws::String m_emailAddress;

  Aws::Vector<TopicPreference> m_topicPreferences;

  bool m_unsubscribeAll{false};

  Aws::String m_attributesData;

  DefaultContactSubscriptionStatus m_defaultSubscriptionStatus{DefaultContactSubscriptionStatus::NOT_SET};
  bool m_contactListNameHasBeenSet = false;
  bool m_emailAddressHasBeenSet = false;
  bool m_topicPreferencesHasBeenSet = false;
  bool m_unsubscribeAllHasBeenSet = false;
  bool m_attributesDataHasBeenSet = false;
  bool m_defaultSubscriptionStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
