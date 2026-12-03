/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/Spend.h>
#include <aws/core/utils/DateTime.h>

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
 * <p>A read-only summary of a budget's spend for the current budget
 * period.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/SpendSummary">AWS
 * API Reference</a></p>
 */
class SpendSummary {
 public:
  AWS_BUDGETS_API SpendSummary() = default;
  AWS_BUDGETS_API SpendSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API SpendSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of principals that have spend in the current period. Amazon Web
   * Services Budgets doesn't return this field for a budget without
   * <code>BudgetLimitDimensions</code>.</p>
   */
  inline int GetPrincipalsWithSpend() const { return m_principalsWithSpend; }
  inline bool PrincipalsWithSpendHasBeenSet() const { return m_principalsWithSpendHasBeenSet; }
  inline void SetPrincipalsWithSpend(int value) {
    m_principalsWithSpendHasBeenSet = true;
    m_principalsWithSpend = value;
  }
  inline SpendSummary& WithPrincipalsWithSpend(int value) {
    SetPrincipalsWithSpend(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of budget limits that have been reached in the current period.
   * Amazon Web Services Budgets doesn't return this field for a budget that has no
   * <code>BudgetLimitDimensions</code>.</p>
   */
  inline int GetLimitsReached() const { return m_limitsReached; }
  inline bool LimitsReachedHasBeenSet() const { return m_limitsReachedHasBeenSet; }
  inline void SetLimitsReached(int value) {
    m_limitsReachedHasBeenSet = true;
    m_limitsReached = value;
  }
  inline SpendSummary& WithLimitsReached(int value) {
    SetLimitsReached(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total spend of the budget in the current period.</p>
   */
  inline const Spend& GetTotalSpend() const { return m_totalSpend; }
  inline bool TotalSpendHasBeenSet() const { return m_totalSpendHasBeenSet; }
  template <typename TotalSpendT = Spend>
  void SetTotalSpend(TotalSpendT&& value) {
    m_totalSpendHasBeenSet = true;
    m_totalSpend = std::forward<TotalSpendT>(value);
  }
  template <typename TotalSpendT = Spend>
  SpendSummary& WithTotalSpend(TotalSpendT&& value) {
    SetTotalSpend(std::forward<TotalSpendT>(value));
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
  SpendSummary& WithLastUpdatedTime(LastUpdatedTimeT&& value) {
    SetLastUpdatedTime(std::forward<LastUpdatedTimeT>(value));
    return *this;
  }
  ///@}
 private:
  int m_principalsWithSpend{0};

  int m_limitsReached{0};

  Spend m_totalSpend;

  Aws::Utils::DateTime m_lastUpdatedTime{};
  bool m_principalsWithSpendHasBeenSet = false;
  bool m_limitsReachedHasBeenSet = false;
  bool m_totalSpendHasBeenSet = false;
  bool m_lastUpdatedTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
