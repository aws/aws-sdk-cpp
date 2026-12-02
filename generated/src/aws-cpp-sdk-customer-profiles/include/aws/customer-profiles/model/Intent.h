/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentDomain.h>
#include <aws/customer-profiles/model/IntentType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {

/**
 * <p>Identifies an intent by its intent domain and intent type.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/Intent">AWS
 * API Reference</a></p>
 */
class Intent {
 public:
  AWS_CUSTOMERPROFILES_API Intent() = default;
  AWS_CUSTOMERPROFILES_API Intent(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Intent& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intent domain of the intent. The only supported value is
   * <code>DEFAULT</code>.</p>
   */
  inline IntentDomain GetIntentDomain() const { return m_intentDomain; }
  inline bool IntentDomainHasBeenSet() const { return m_intentDomainHasBeenSet; }
  inline void SetIntentDomain(IntentDomain value) {
    m_intentDomainHasBeenSet = true;
    m_intentDomain = value;
  }
  inline Intent& WithIntentDomain(IntentDomain value) {
    SetIntentDomain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The intent type. You can use <code>PRICE_SENSITIVITY</code>,
   * <code>UPGRADE_UPSELL_PROPENSITY</code>, or <code>LAST_SEARCH_INTENT</code>.
   * <code>WEB_SESSION_SUMMARY</code> can't be used in an intent filter.</p>
   */
  inline IntentType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(IntentType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline Intent& WithType(IntentType value) {
    SetType(value);
    return *this;
  }
  ///@}
 private:
  IntentDomain m_intentDomain{IntentDomain::NOT_SET};

  IntentType m_type{IntentType::NOT_SET};
  bool m_intentDomainHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
