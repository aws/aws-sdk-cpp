/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/BudgetLimitDimension.h>
#include <aws/budgets/model/GroupDefinition.h>
#include <aws/budgets/model/Spend.h>
#include <aws/budgets/model/SpendGroup.h>
#include <aws/budgets/model/TimePeriod.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Budgets {
namespace Model {
/**
 * <p> Response of DescribeBudgetSpend </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/DescribeBudgetSpendResponse">AWS
 * API Reference</a></p>
 */
class DescribeBudgetSpendResult {
 public:
  AWS_BUDGETS_API DescribeBudgetSpendResult() = default;
  AWS_BUDGETS_API DescribeBudgetSpendResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BUDGETS_API DescribeBudgetSpendResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The budget limit of the budget.</p>
   */
  inline const Spend& GetBudgetLimit() const { return m_budgetLimit; }
  template <typename BudgetLimitT = Spend>
  void SetBudgetLimit(BudgetLimitT&& value) {
    m_budgetLimitHasBeenSet = true;
    m_budgetLimit = std::forward<BudgetLimitT>(value);
  }
  template <typename BudgetLimitT = Spend>
  DescribeBudgetSpendResult& WithBudgetLimit(BudgetLimitT&& value) {
    SetBudgetLimit(std::forward<BudgetLimitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dimension that the budget limit applies to. With this value and
   * <code>BudgetLimit</code>, you can tell whether a row is a principal's own limit
   * or a share of a limit for all principals.</p>
   */
  inline const Aws::Vector<BudgetLimitDimension>& GetBudgetLimitDimensions() const { return m_budgetLimitDimensions; }
  template <typename BudgetLimitDimensionsT = Aws::Vector<BudgetLimitDimension>>
  void SetBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    m_budgetLimitDimensionsHasBeenSet = true;
    m_budgetLimitDimensions = std::forward<BudgetLimitDimensionsT>(value);
  }
  template <typename BudgetLimitDimensionsT = Aws::Vector<BudgetLimitDimension>>
  DescribeBudgetSpendResult& WithBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    SetBudgetLimitDimensions(std::forward<BudgetLimitDimensionsT>(value));
    return *this;
  }
  template <typename BudgetLimitDimensionsT = BudgetLimitDimension>
  DescribeBudgetSpendResult& AddBudgetLimitDimensions(BudgetLimitDimensionsT&& value) {
    m_budgetLimitDimensionsHasBeenSet = true;
    m_budgetLimitDimensions.emplace_back(std::forward<BudgetLimitDimensionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The grouping that the response uses. The <code>Keys</code> of each row in
   * <code>SpendByGroup</code> follow this order.</p>
   */
  inline const Aws::Vector<GroupDefinition>& GetGroupDefinitions() const { return m_groupDefinitions; }
  template <typename GroupDefinitionsT = Aws::Vector<GroupDefinition>>
  void SetGroupDefinitions(GroupDefinitionsT&& value) {
    m_groupDefinitionsHasBeenSet = true;
    m_groupDefinitions = std::forward<GroupDefinitionsT>(value);
  }
  template <typename GroupDefinitionsT = Aws::Vector<GroupDefinition>>
  DescribeBudgetSpendResult& WithGroupDefinitions(GroupDefinitionsT&& value) {
    SetGroupDefinitions(std::forward<GroupDefinitionsT>(value));
    return *this;
  }
  template <typename GroupDefinitionsT = GroupDefinition>
  DescribeBudgetSpendResult& AddGroupDefinitions(GroupDefinitionsT&& value) {
    m_groupDefinitionsHasBeenSet = true;
    m_groupDefinitions.emplace_back(std::forward<GroupDefinitionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rows of spend for the current period.</p>
   */
  inline const Aws::Vector<SpendGroup>& GetSpendByGroup() const { return m_spendByGroup; }
  template <typename SpendByGroupT = Aws::Vector<SpendGroup>>
  void SetSpendByGroup(SpendByGroupT&& value) {
    m_spendByGroupHasBeenSet = true;
    m_spendByGroup = std::forward<SpendByGroupT>(value);
  }
  template <typename SpendByGroupT = Aws::Vector<SpendGroup>>
  DescribeBudgetSpendResult& WithSpendByGroup(SpendByGroupT&& value) {
    SetSpendByGroup(std::forward<SpendByGroupT>(value));
    return *this;
  }
  template <typename SpendByGroupT = SpendGroup>
  DescribeBudgetSpendResult& AddSpendByGroup(SpendByGroupT&& value) {
    m_spendByGroupHasBeenSet = true;
    m_spendByGroup.emplace_back(std::forward<SpendByGroupT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current period of the budget.</p>
   */
  inline const TimePeriod& GetTimePeriod() const { return m_timePeriod; }
  template <typename TimePeriodT = TimePeriod>
  void SetTimePeriod(TimePeriodT&& value) {
    m_timePeriodHasBeenSet = true;
    m_timePeriod = std::forward<TimePeriodT>(value);
  }
  template <typename TimePeriodT = TimePeriod>
  DescribeBudgetSpendResult& WithTimePeriod(TimePeriodT&& value) {
    SetTimePeriod(std::forward<TimePeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Amazon Web Services Budgets last updated the spend for the
   * current period.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedTime() const { return m_lastUpdatedTime; }
  template <typename LastUpdatedTimeT = Aws::Utils::DateTime>
  void SetLastUpdatedTime(LastUpdatedTimeT&& value) {
    m_lastUpdatedTimeHasBeenSet = true;
    m_lastUpdatedTime = std::forward<LastUpdatedTimeT>(value);
  }
  template <typename LastUpdatedTimeT = Aws::Utils::DateTime>
  DescribeBudgetSpendResult& WithLastUpdatedTime(LastUpdatedTimeT&& value) {
    SetLastUpdatedTime(std::forward<LastUpdatedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token in the service response that indicates the next set of
   * results that you can retrieve.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeBudgetSpendResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  DescribeBudgetSpendResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Spend m_budgetLimit;

  Aws::Vector<BudgetLimitDimension> m_budgetLimitDimensions;

  Aws::Vector<GroupDefinition> m_groupDefinitions;

  Aws::Vector<SpendGroup> m_spendByGroup;

  TimePeriod m_timePeriod;

  Aws::Utils::DateTime m_lastUpdatedTime{};

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_budgetLimitHasBeenSet = false;
  bool m_budgetLimitDimensionsHasBeenSet = false;
  bool m_groupDefinitionsHasBeenSet = false;
  bool m_spendByGroupHasBeenSet = false;
  bool m_timePeriodHasBeenSet = false;
  bool m_lastUpdatedTimeHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
