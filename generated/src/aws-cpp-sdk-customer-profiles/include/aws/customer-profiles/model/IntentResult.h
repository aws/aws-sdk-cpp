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
 * <p>An intent generated for a profile.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentResult">AWS
 * API Reference</a></p>
 */
class IntentResult {
 public:
  AWS_CUSTOMERPROFILES_API IntentResult() = default;
  AWS_CUSTOMERPROFILES_API IntentResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentResult& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline IntentResult& WithIntentType(IntentType value) {
    SetIntentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A natural language summary of the intent. This is returned for the
   * <code>WEB_SESSION_SUMMARY</code> and <code>LAST_SEARCH_INTENT</code> intent
   * types.</p>
   */
  inline const Aws::String& GetSummary() const { return m_summary; }
  inline bool SummaryHasBeenSet() const { return m_summaryHasBeenSet; }
  template <typename SummaryT = Aws::String>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = Aws::String>
  IntentResult& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The classification of the intent, such as <code>HIGH</code> or
   * <code>LOW</code>. This is returned for the <code>PRICE_SENSITIVITY</code> and
   * <code>UPGRADE_UPSELL_PROPENSITY</code> intent types.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  IntentResult& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}
 private:
  IntentType m_intentType{IntentType::NOT_SET};

  Aws::String m_summary;

  Aws::String m_value;
  bool m_intentTypeHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
