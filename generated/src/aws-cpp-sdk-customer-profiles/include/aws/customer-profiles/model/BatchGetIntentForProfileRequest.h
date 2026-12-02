/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfilesRequest.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentDomain.h>
#include <aws/customer-profiles/model/IntentType.h>

#include <utility>

namespace Aws {
namespace CustomerProfiles {
namespace Model {

/**
 */
class BatchGetIntentForProfileRequest : public CustomerProfilesRequest {
 public:
  AWS_CUSTOMERPROFILES_API BatchGetIntentForProfileRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchGetIntentForProfile"; }

  AWS_CUSTOMERPROFILES_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique name of the Customer Profiles domain.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  BatchGetIntentForProfileRequest& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The intent domain of the intent definition. The only supported value is
   * <code>DEFAULT</code>.</p>
   */
  inline IntentDomain GetIntentDomain() const { return m_intentDomain; }
  inline bool IntentDomainHasBeenSet() const { return m_intentDomainHasBeenSet; }
  inline void SetIntentDomain(IntentDomain value) {
    m_intentDomainHasBeenSet = true;
    m_intentDomain = value;
  }
  inline BatchGetIntentForProfileRequest& WithIntentDomain(IntentDomain value) {
    SetIntentDomain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of intent types to generate. Intent types that aren't enabled in the
   * intent definition are returned in <code>Errors</code> with the
   * <code>INTENT_NOT_ENABLED</code> error code.</p>
   */
  inline const Aws::Vector<IntentType>& GetIntents() const { return m_intents; }
  inline bool IntentsHasBeenSet() const { return m_intentsHasBeenSet; }
  template <typename IntentsT = Aws::Vector<IntentType>>
  void SetIntents(IntentsT&& value) {
    m_intentsHasBeenSet = true;
    m_intents = std::forward<IntentsT>(value);
  }
  template <typename IntentsT = Aws::Vector<IntentType>>
  BatchGetIntentForProfileRequest& WithIntents(IntentsT&& value) {
    SetIntents(std::forward<IntentsT>(value));
    return *this;
  }
  inline BatchGetIntentForProfileRequest& AddIntents(IntentType value) {
    m_intentsHasBeenSet = true;
    m_intents.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A searchable identifier of a customer profile. You can use a predefined key,
   * such as <code>_profileId</code>, <code>_phone</code>, or <code>_email</code>, or
   * a custom-defined key. For more information, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/mapping-key-definitions.html#object-type-mapping-default-search-keys">Key
   * definitions in Customer Profiles object type mappings</a>.</p>
   */
  inline const Aws::String& GetKeyName() const { return m_keyName; }
  inline bool KeyNameHasBeenSet() const { return m_keyNameHasBeenSet; }
  template <typename KeyNameT = Aws::String>
  void SetKeyName(KeyNameT&& value) {
    m_keyNameHasBeenSet = true;
    m_keyName = std::forward<KeyNameT>(value);
  }
  template <typename KeyNameT = Aws::String>
  BatchGetIntentForProfileRequest& WithKeyName(KeyNameT&& value) {
    SetKeyName(std::forward<KeyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of key values. Provide one value for each field of the search key.</p>
   */
  inline const Aws::Vector<Aws::String>& GetKeyValues() const { return m_keyValues; }
  inline bool KeyValuesHasBeenSet() const { return m_keyValuesHasBeenSet; }
  template <typename KeyValuesT = Aws::Vector<Aws::String>>
  void SetKeyValues(KeyValuesT&& value) {
    m_keyValuesHasBeenSet = true;
    m_keyValues = std::forward<KeyValuesT>(value);
  }
  template <typename KeyValuesT = Aws::Vector<Aws::String>>
  BatchGetIntentForProfileRequest& WithKeyValues(KeyValuesT&& value) {
    SetKeyValues(std::forward<KeyValuesT>(value));
    return *this;
  }
  template <typename KeyValuesT = Aws::String>
  BatchGetIntentForProfileRequest& AddKeyValues(KeyValuesT&& value) {
    m_keyValuesHasBeenSet = true;
    m_keyValues.emplace_back(std::forward<KeyValuesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  IntentDomain m_intentDomain{IntentDomain::NOT_SET};

  Aws::Vector<IntentType> m_intents;

  Aws::String m_keyName;

  Aws::Vector<Aws::String> m_keyValues;
  bool m_domainNameHasBeenSet = false;
  bool m_intentDomainHasBeenSet = false;
  bool m_intentsHasBeenSet = false;
  bool m_keyNameHasBeenSet = false;
  bool m_keyValuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
