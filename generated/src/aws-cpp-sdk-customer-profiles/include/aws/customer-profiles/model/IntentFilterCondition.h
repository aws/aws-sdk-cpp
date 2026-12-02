/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/Intent.h>
#include <aws/customer-profiles/model/IntentFilterComparisonOperator.h>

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
 * <p>A condition that an intent of a profile must meet.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/IntentFilterCondition">AWS
 * API Reference</a></p>
 */
class IntentFilterCondition {
 public:
  AWS_CUSTOMERPROFILES_API IntentFilterCondition() = default;
  AWS_CUSTOMERPROFILES_API IntentFilterCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API IntentFilterCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CUSTOMERPROFILES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The intent to evaluate.</p>
   */
  inline const Intent& GetIntent() const { return m_intent; }
  inline bool IntentHasBeenSet() const { return m_intentHasBeenSet; }
  template <typename IntentT = Intent>
  void SetIntent(IntentT&& value) {
    m_intentHasBeenSet = true;
    m_intent = std::forward<IntentT>(value);
  }
  template <typename IntentT = Intent>
  IntentFilterCondition& WithIntent(IntentT&& value) {
    SetIntent(std::forward<IntentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator used to compare the intent against the values. For
   * <code>PRICE_SENSITIVITY</code> and <code>UPGRADE_UPSELL_PROPENSITY</code>, use
   * <code>INCLUSIVE</code>, <code>EXCLUSIVE</code>, <code>EQUAL</code>,
   * <code>GREATER_THAN</code>, <code>GREATER_THAN_OR_EQUAL</code>,
   * <code>LESS_THAN</code>, or <code>LESS_THAN_OR_EQUAL</code>. For
   * <code>LAST_SEARCH_INTENT</code>, use <code>CONTAINS</code>.</p>
   */
  inline IntentFilterComparisonOperator GetComparisonOperator() const { return m_comparisonOperator; }
  inline bool ComparisonOperatorHasBeenSet() const { return m_comparisonOperatorHasBeenSet; }
  inline void SetComparisonOperator(IntentFilterComparisonOperator value) {
    m_comparisonOperatorHasBeenSet = true;
    m_comparisonOperator = value;
  }
  inline IntentFilterCondition& WithComparisonOperator(IntentFilterComparisonOperator value) {
    SetComparisonOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of values used for comparison. For <code>PRICE_SENSITIVITY</code> and
   * <code>UPGRADE_UPSELL_PROPENSITY</code>, specify exactly one value,
   * <code>HIGH</code> or <code>LOW</code>. For <code>LAST_SEARCH_INTENT</code>,
   * specify up to 10 search phrases. The condition is met if the last search intent
   * of the profile contains any of the phrases.</p>
   */
  inline const Aws::Vector<Aws::String>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  IntentFilterCondition& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = Aws::String>
  IntentFilterCondition& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}
 private:
  Intent m_intent;

  IntentFilterComparisonOperator m_comparisonOperator{IntentFilterComparisonOperator::NOT_SET};

  Aws::Vector<Aws::String> m_values;
  bool m_intentHasBeenSet = false;
  bool m_comparisonOperatorHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
