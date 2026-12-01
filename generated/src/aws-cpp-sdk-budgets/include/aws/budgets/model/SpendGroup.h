/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/LimitStatus.h>
#include <aws/budgets/model/Spend.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Budgets {
namespace Model {

/**
 * <p>One row of a budget's spend for the current period. The row is the spend of
 * one limit, or of one principal's share when you group by the budget's
 * <code>SpendAttributions</code> key.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/SpendGroup">AWS
 * API Reference</a></p>
 */
class SpendGroup {
 public:
  AWS_BUDGETS_API SpendGroup() = default;
  AWS_BUDGETS_API SpendGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API SpendGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The values that identify the row, one for each entry in
   * <code>GroupDefinitions</code>, in the same order. When you group by the budget's
   * <code>SpendAttributions</code> key, the value is the ID of the principal. The
   * list is empty for the total spend of a budget without
   * <code>BudgetLimitDimensions</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetKeys() const { return m_keys; }
  inline bool KeysHasBeenSet() const { return m_keysHasBeenSet; }
  template <typename KeysT = Aws::Vector<Aws::String>>
  void SetKeys(KeysT&& value) {
    m_keysHasBeenSet = true;
    m_keys = std::forward<KeysT>(value);
  }
  template <typename KeysT = Aws::Vector<Aws::String>>
  SpendGroup& WithKeys(KeysT&& value) {
    SetKeys(std::forward<KeysT>(value));
    return *this;
  }
  template <typename KeysT = Aws::String>
  SpendGroup& AddKeys(KeysT&& value) {
    m_keysHasBeenSet = true;
    m_keys.emplace_back(std::forward<KeysT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The spend of the row in the current period.</p>
   */
  inline const Spend& GetSpend() const { return m_spend; }
  inline bool SpendHasBeenSet() const { return m_spendHasBeenSet; }
  template <typename SpendT = Spend>
  void SetSpend(SpendT&& value) {
    m_spendHasBeenSet = true;
    m_spend = std::forward<SpendT>(value);
  }
  template <typename SpendT = Spend>
  SpendGroup& WithSpend(SpendT&& value) {
    SetSpend(std::forward<SpendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the spend has reached the budget limit that the row counts
   * toward. That limit is the principal's own limit, or the limit of the whole
   * budget.</p>
   */
  inline LimitStatus GetLimitStatus() const { return m_limitStatus; }
  inline bool LimitStatusHasBeenSet() const { return m_limitStatusHasBeenSet; }
  inline void SetLimitStatus(LimitStatus value) {
    m_limitStatusHasBeenSet = true;
    m_limitStatus = value;
  }
  inline SpendGroup& WithLimitStatus(LimitStatus value) {
    SetLimitStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time of the most recent usage that counts toward the row. Amazon Web
   * Services Budgets doesn't return this field when the budget has no
   * <code>BudgetLimitDimensions</code> or when the budget has no usage in the
   * current period yet.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUsageTime() const { return m_lastUsageTime; }
  inline bool LastUsageTimeHasBeenSet() const { return m_lastUsageTimeHasBeenSet; }
  template <typename LastUsageTimeT = Aws::Utils::DateTime>
  void SetLastUsageTime(LastUsageTimeT&& value) {
    m_lastUsageTimeHasBeenSet = true;
    m_lastUsageTime = std::forward<LastUsageTimeT>(value);
  }
  template <typename LastUsageTimeT = Aws::Utils::DateTime>
  SpendGroup& WithLastUsageTime(LastUsageTimeT&& value) {
    SetLastUsageTime(std::forward<LastUsageTimeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_keys;

  Spend m_spend;

  LimitStatus m_limitStatus{LimitStatus::NOT_SET};

  Aws::Utils::DateTime m_lastUsageTime{};
  bool m_keysHasBeenSet = false;
  bool m_spendHasBeenSet = false;
  bool m_limitStatusHasBeenSet = false;
  bool m_lastUsageTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
