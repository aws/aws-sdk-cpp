/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentDomain.h>
#include <aws/customer-profiles/model/IntentTypeInfo.h>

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
 * <p>The intent types that are available for an intent domain.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentTypeGroup">AWS
 * API Reference</a></p>
 */
class IntentTypeGroup {
 public:
  AWS_CUSTOMERPROFILES_API IntentTypeGroup() = default;
  AWS_CUSTOMERPROFILES_API IntentTypeGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentTypeGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intent domain.</p>
   */
  inline IntentDomain GetIntentDomain() const { return m_intentDomain; }
  inline bool IntentDomainHasBeenSet() const { return m_intentDomainHasBeenSet; }
  inline void SetIntentDomain(IntentDomain value) {
    m_intentDomainHasBeenSet = true;
    m_intentDomain = value;
  }
  inline IntentTypeGroup& WithIntentDomain(IntentDomain value) {
    SetIntentDomain(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The intent types that are available for the intent domain.</p>
   */
  inline const Aws::Vector<IntentTypeInfo>& GetTypes() const { return m_types; }
  inline bool TypesHasBeenSet() const { return m_typesHasBeenSet; }
  template <typename TypesT = Aws::Vector<IntentTypeInfo>>
  void SetTypes(TypesT&& value) {
    m_typesHasBeenSet = true;
    m_types = std::forward<TypesT>(value);
  }
  template <typename TypesT = Aws::Vector<IntentTypeInfo>>
  IntentTypeGroup& WithTypes(TypesT&& value) {
    SetTypes(std::forward<TypesT>(value));
    return *this;
  }
  template <typename TypesT = IntentTypeInfo>
  IntentTypeGroup& AddTypes(TypesT&& value) {
    m_typesHasBeenSet = true;
    m_types.emplace_back(std::forward<TypesT>(value));
    return *this;
  }
  ///@}
 private:
  IntentDomain m_intentDomain{IntentDomain::NOT_SET};

  Aws::Vector<IntentTypeInfo> m_types;
  bool m_intentDomainHasBeenSet = false;
  bool m_typesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
