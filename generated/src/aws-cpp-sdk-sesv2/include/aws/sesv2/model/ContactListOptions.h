/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ConfigurationSetListManagementOptions.h>
#include <aws/sesv2/model/NoContactListOptions.h>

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
 * <p>Specifies the contact list, and optionally the topic, that Amazon SES applies
 * to emails that you send using a configuration set. This is a union type, so you
 * specify exactly one of its members.</p> <p>For each email that you send, the
 * <code>SubscriptionManagement</code> setting of the topic determines whether
 * Amazon SES manages subscriptions for the email.</p> <p>While a configuration set
 * uses a contact list, a <code>DeleteContactList</code> request for that list
 * fails with a <code>BadRequestException</code>. While a configuration set uses a
 * topic, an <code>UpdateContactList</code> request that removes that topic fails
 * with a <code>BadRequestException</code>. To release the list, set each
 * configuration set that uses it to <code>NoContactListOptions</code>, or delete
 * the configuration set. To release the topic, set each configuration set that
 * uses it to <code>NoContactListOptions</code> or to a different topic, or delete
 * the configuration set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactListOptions">AWS
 * API Reference</a></p>
 */
class ContactListOptions {
 public:
  AWS_SESV2_API ContactListOptions() = default;
  AWS_SESV2_API ContactListOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactListOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies that Amazon SES applies no contact list or topic to emails that you
   * send using the configuration set.</p>
   */
  inline const NoContactListOptions& GetNoContactListOptions() const { return m_noContactListOptions; }
  inline bool NoContactListOptionsHasBeenSet() const { return m_noContactListOptionsHasBeenSet; }
  template <typename NoContactListOptionsT = NoContactListOptions>
  void SetNoContactListOptions(NoContactListOptionsT&& value) {
    m_noContactListOptionsHasBeenSet = true;
    m_noContactListOptions = std::forward<NoContactListOptionsT>(value);
  }
  template <typename NoContactListOptionsT = NoContactListOptions>
  ContactListOptions& WithNoContactListOptions(NoContactListOptionsT&& value) {
    SetNoContactListOptions(std::forward<NoContactListOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contact list, and optionally the topic, to apply to emails that you send
   * using the configuration set.</p>
   */
  inline const ConfigurationSetListManagementOptions& GetListManagementOptions() const { return m_listManagementOptions; }
  inline bool ListManagementOptionsHasBeenSet() const { return m_listManagementOptionsHasBeenSet; }
  template <typename ListManagementOptionsT = ConfigurationSetListManagementOptions>
  void SetListManagementOptions(ListManagementOptionsT&& value) {
    m_listManagementOptionsHasBeenSet = true;
    m_listManagementOptions = std::forward<ListManagementOptionsT>(value);
  }
  template <typename ListManagementOptionsT = ConfigurationSetListManagementOptions>
  ContactListOptions& WithListManagementOptions(ListManagementOptionsT&& value) {
    SetListManagementOptions(std::forward<ListManagementOptionsT>(value));
    return *this;
  }
  ///@}
 private:
  NoContactListOptions m_noContactListOptions;

  ConfigurationSetListManagementOptions m_listManagementOptions;
  bool m_noContactListOptionsHasBeenSet = false;
  bool m_listManagementOptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
