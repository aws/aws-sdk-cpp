/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/BudgetLimitDimension.h>
#include <aws/budgets/model/LimitStatus.h>
#include <aws/budgets/model/Spend.h>
#include <aws/budgets/model/TimePeriod.h>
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
 * <p>A principal's spend in one budget for that budget's current
 * period.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/PerBudgetSpendItem">AWS
 * API Reference</a></p>
 */
class PerBudgetSpendItem {
 public:
  AWS_BUDGETS_API PerBudgetSpendItem() = default;
  AWS_BUDGETS_API PerBudgetSpendItem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API PerBudgetSpendItem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the budget.</p>
   */
  inline const Aws::String& GetBudgetName() const { return m_budgetName; }
  inline bool BudgetNameHasBeenSet() const { return m_budgetNameHasBeenSet; }
  template <typename BudgetNameT = Aws::String>
  void SetBudgetName(BudgetNameT&& value) {
    m_budgetNameHasBeenSet = true;
    m_budgetName = std::forward<BudgetNameT>(value);
  }
  template <typename BudgetNameT = Aws::String>
  PerBudgetSpendItem& WithBudgetName(BudgetNameT&& value) {
    SetBudgetName(std::forward<BudgetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The budget limit that applies to the principal.</p>
   */
  inline const Spend& GetBudgetLimit() const { return m_budgetLimit; }
  inline bool BudgetLimitHasBeenSet() const { return m_budgetLimitHasBeenSet; }
  template <typename BudgetLimitT = Spend>
  void SetBudgetLimit(BudgetLimitT&& value) {
    m_budgetLimitHasBeenSet = true;
    m_budgetLimit = std::forward<BudgetLimitT>(value);
  }
  template <typename BudgetLimitT = Spend>
  PerBudgetSpendItem& WithBudgetLimit(BudgetLimitT&& value) {
    SetBudgetLimit(std::forward<BudgetLimitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current period of the budget.</p>
   */
  inline const TimePeriod& GetTimePeriod() const { return m_timePeriod; }
  inline bool TimePeriodHasBeenSet() const { return m_timePeriodHasBeenSet; }
  template <typename TimePeriodT = TimePeriod>
  void SetTimePeriod(TimePeriodT&& value) {
    m_timePeriodHasBeenSet = true;
    m_timePeriod = std::forward<TimePeriodT>(value);
  }
  template <typename TimePeriodT = TimePeriod>
  PerBudgetSpendItem& WithTimePeriod(TimePeriodT&& value) {
    SetTimePeriod(std::forward<TimePeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal's spend in the budget for the current period.</p>
   */
  inline const Spend& GetSpend() const { return m_spend; }
  inline bool SpendHasBeenSet() const { return m_spendHasBeenSet; }
  template <typename SpendT = Spend>
  void SetSpend(SpendT&& value) {
    m_spendHasBeenSet = true;
    m_spend = std::forward<SpendT>(value);
  }
  template <typename SpendT = Spend>
  PerBudgetSpendItem& WithSpend(SpendT&& value) {
    SetSpend(std::forward<SpendT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the principal's spend has reached the budget limit.</p>
   */
  inline LimitStatus GetLimitStatus() const { return m_limitStatus; }
  inline bool LimitStatusHasBeenSet() const { return m_limitStatusHasBeenSet; }
  inline void SetLimitStatus(LimitStatus value) {
    m_limitStatusHasBeenSet = true;
    m_limitStatus = value;
  }
  inline PerBudgetSpendItem& WithLimitStatus(LimitStatus value) {
    SetLimitStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time of the principal's most recent usage that counts toward the
   * budget.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUsageTime() const { return m_lastUsageTime; }
  inline bool LastUsageTimeHasBeenSet() const { return m_lastUsageTimeHasBeenSet; }
  template <typename LastUsageTimeT = Aws::Utils::DateTime>
  void SetLastUsageTime(LastUsageTimeT&& value) {
    m_lastUsageTimeHasBeenSet = true;
    m_lastUsageTime = std::forward<LastUsageTimeT>(value);
  }
  template <typename LastUsageTimeT = Aws::Utils::DateTime>
  PerBudgetSpendItem& WithLastUsageTime(LastUsageTimeT&& value) {
    SetLastUsageTime(std::forward<LastUsageTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dimension that the budget limit applies to.</p>
   */
  inline const Aws::Vector<BudgetLimitDimension>& GetBudgetLimitDimensions() const { return m_budgetLimitDimensions; }
  inline bool BudgetLimitDimensionsHasBeenSet() const { return m_budgetLimitDimensionsHasBeenSet; }
  template <typename BudgetLimitDimensionsT = Aws::Vector<BudgetLimitDimension>>
  void SetBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    m_budgetLimitDimensionsHasBeenSet = true;
    m_budgetLimitDimensions = std::forward<BudgetLimitDimensionsT>(value);
  }
  template <typename BudgetLimitDimensionsT = Aws::Vector<BudgetLimitDimension>>
  PerBudgetSpendItem& WithBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    SetBudgetLimitDimensions(std::forward<BudgetLimitDimensionsT>(value));
    return *this;
  }
  template <typename BudgetLimitDimensionsT = BudgetLimitDimension>
  PerBudgetSpendItem& AddBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    m_budgetLimitDimensionsHasBeenSet = true;
    m_budgetLimitDimensions.emplace_back(std::forward<BudgetLimitDimensionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Amazon Web Services Budgets last updated the spend for the
   * current period.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedTime() const { return m_lastUpdatedTime; }
  inline bool LastUpdatedTimeHasBeenSet() const { return m_lastUpdatedTimeHasBeenSet; }
  template <typename LastUpdatedTimeT = Aws::Utils::DateTime>
  void SetLastUpdatedTime(LastUpdatedTimeT&& value) {
    m_lastUpdatedTimeHasBeenSet = true;
    m_lastUpdatedTime = std::forward<LastUpdatedTimeT>(value);
  }
  template <typename LastUpdatedTimeT = Aws::Utils::DateTime>
  PerBudgetSpendItem& WithLastUpdatedTime(LastUpdatedTimeT&& value) {
    SetLastUpdatedTime(std::forward<LastUpdatedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values of the budget's <code>BudgetLimitDimensions</code>, in the same
   * order. For a budget with a limit for each principal, this is the ID of the
   * principal. For a budget with one limit for all principals, the list is
   * empty.</p>
   */
  inline const Aws::Vector<Aws::String>& GetKeys() const { return m_keys; }
  inline bool KeysHasBeenSet() const { return m_keysHasBeenSet; }
  template <typename KeysT = Aws::Vector<Aws::String>>
  void SetKeys(KeysT&& value) {
    m_keysHasBeenSet = true;
    m_keys = std::forward<KeysT>(value);
  }
  template <typename KeysT = Aws::Vector<Aws::String>>
  PerBudgetSpendItem& WithKeys(KeysT&& value) {
    SetKeys(std::forward<KeysT>(value));
    return *this;
  }
  template <typename KeysT = Aws::String>
  PerBudgetSpendItem& AddKeys(KeysT&& value) {
    m_keysHasBeenSet = true;
    m_keys.emplace_back(std::forward<KeysT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_budgetName;

  Spend m_budgetLimit;

  TimePeriod m_timePeriod;

  Spend m_spend;

  LimitStatus m_limitStatus{LimitStatus::NOT_SET};

  Aws::Utils::DateTime m_lastUsageTime{};

  Aws::Vector<BudgetLimitDimension> m_budgetLimitDimensions;

  Aws::Utils::DateTime m_lastUpdatedTime{};

  Aws::Vector<Aws::String> m_keys;
  bool m_budgetNameHasBeenSet = false;
  bool m_budgetLimitHasBeenSet = false;
  bool m_timePeriodHasBeenSet = false;
  bool m_spendHasBeenSet = false;
  bool m_limitStatusHasBeenSet = false;
  bool m_lastUsageTimeHasBeenSet = false;
  bool m_budgetLimitDimensionsHasBeenSet = false;
  bool m_lastUpdatedTimeHasBeenSet = false;
  bool m_keysHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
