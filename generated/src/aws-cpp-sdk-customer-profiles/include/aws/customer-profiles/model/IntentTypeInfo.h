/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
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
 * <p>Information about an intent type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentTypeInfo">AWS
 * API Reference</a></p>
 */
class IntentTypeInfo {
 public:
  AWS_CUSTOMERPROFILES_API IntentTypeInfo() = default;
  AWS_CUSTOMERPROFILES_API IntentTypeInfo(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentTypeInfo& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intent type.</p>
   */
  inline IntentType GetIntentType() const { return m_intentType; }
  inline bool IntentTypeHasBeenSet() const { return m_intentTypeHasBeenSet; }
  inline void SetIntentType(IntentType value) {
    m_intentTypeHasBeenSet = true;
    m_intentType = value;
  }
  inline IntentTypeInfo& WithIntentType(IntentType value) {
    SetIntentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the intent type.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  IntentTypeInfo& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}
 private:
  IntentType m_intentType{IntentType::NOT_SET};

  Aws::String m_description;
  bool m_intentTypeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
