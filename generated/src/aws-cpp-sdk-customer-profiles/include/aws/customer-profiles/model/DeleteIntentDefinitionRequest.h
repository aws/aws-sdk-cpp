/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/customer-profiles/CustomerProfilesRequest.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentDomain.h>

#include <utility>

namespace Aws {
namespace CustomerProfiles {
namespace Model {

/**
 */
class DeleteIntentDefinitionRequest : public CustomerProfilesRequest {
 public:
  AWS_CUSTOMERPROFILES_API DeleteIntentDefinitionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteIntentDefinition"; }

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
  DeleteIntentDefinitionRequest& WithDomainName(DomainNameT&& value) {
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
  inline DeleteIntentDefinitionRequest& WithIntentDomain(IntentDomain value) {
    SetIntentDomain(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  IntentDomain m_intentDomain{IntentDomain::NOT_SET};
  bool m_domainNameHasBeenSet = false;
  bool m_intentDomainHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
