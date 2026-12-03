/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorerRequest.h>
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/ce/model/DateInterval.h>
#include <aws/ce/model/Expression.h>
#include <aws/ce/model/Granularity.h>
#include <aws/ce/model/SortDefinition.h>

#include <utility>

namespace Aws {
namespace CostExplorer {
namespace Model {

/**
 */
class GetSavingsPlansUtilizationRequest : public CostExplorerRequest {
 public:
  AWS_COSTEXPLORER_API GetSavingsPlansUtilizationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSavingsPlansUtilization"; }

  AWS_COSTEXPLORER_API Aws::String SerializePayload() const override;

  AWS_COSTEXPLORER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The time period that you want the usage and costs for. The <code>Start</code>
   * date must be within 13 months. The <code>End</code> date must be after the
   * <code>Start</code> date, and before the current date. Future dates can't be used
   * as an <code>End</code> date.</p>
   */
  inline const DateInterval& GetTimePeriod() const { return m_timePeriod; }
  inline bool TimePeriodHasBeenSet() const { return m_timePeriodHasBeenSet; }
  template <typename TimePeriodT = DateInterval>
  void SetTimePeriod(TimePeriodT&& value) {
    m_timePeriodHasBeenSet = true;
    m_timePeriod = std::forward<TimePeriodT>(value);
  }
  template <typename TimePeriodT = DateInterval>
  GetSavingsPlansUtilizationRequest& WithTimePeriod(TimePeriodT&& value) {
    SetTimePeriod(std::forward<TimePeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The granularity of the Amazon Web Services utilization data for your Savings
   * Plans.</p> <p>The <code>GetSavingsPlansUtilization</code> operation supports
   * only <code>DAILY</code> and <code>MONTHLY</code> granularities.</p> <p>With
   * <code>MONTHLY</code>, each result's <code>TimePeriod</code> shows a full
   * calendar month, but its amounts include only the days inside the requested
   * <code>TimePeriod</code>. If <code>TimePeriod</code> doesn't start on the first
   * day of a month, the first result covers only part of that month. The same
   * applies to the last result if <code>TimePeriod</code> doesn't end on the first
   * day of a month. For the current month, the result's <code>End</code> is the
   * first day without complete data.</p>
   */
  inline Granularity GetGranularity() const { return m_granularity; }
  inline bool GranularityHasBeenSet() const { return m_granularityHasBeenSet; }
  inline void SetGranularity(Granularity value) {
    m_granularityHasBeenSet = true;
    m_granularity = value;
  }
  inline GetSavingsPlansUtilizationRequest& WithGranularity(Granularity value) {
    SetGranularity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters Savings Plans utilization coverage data for active Savings Plans
   * dimensions. You can filter data with the following dimensions:</p> <ul> <li> <p>
   * <code>LINKED_ACCOUNT</code> </p> </li> <li> <p> <code>SAVINGS_PLAN_ARN</code>
   * </p> </li> <li> <p> <code>SAVINGS_PLANS_TYPE</code> </p> </li> <li> <p>
   * <code>REGION</code> </p> </li> <li> <p> <code>PAYMENT_OPTION</code> </p> </li>
   * <li> <p> <code>INSTANCE_TYPE_FAMILY</code> </p> </li> </ul> <p>
   * <code>GetSavingsPlansUtilization</code> uses the same <a
   * href="https://docs.aws.amazon.com/aws-cost-management/latest/APIReference/API_Expression.html">Expression</a>
   * object as the other operations. The filter must have one of the following
   * shapes:</p> <ul> <li> <p>A <code>Dimensions</code> expression.</p> </li> <li>
   * <p>A <code>Not</code> expression that contains one <code>Dimensions</code>
   * expression.</p> </li> <li> <p>An <code>And</code> expression with two or more
   * operands, where each operand has one of the two shapes above.</p> </li> </ul>
   * <p> <code>Or</code>, <code>Tags</code>, and <code>CostCategories</code>
   * expressions aren't supported. An <code>And</code> expression can't contain
   * another <code>And</code>, and a <code>Not</code> expression can't contain an
   * <code>And</code> or another <code>Not</code>.</p> <p>Each dimension can appear
   * only once in the filter, including inside <code>Not</code>. To filter on several
   * values of a dimension, put all of the values in one expression. Cost Explorer
   * combines the values in one expression with OR.</p>
   */
  inline const Expression& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = Expression>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = Expression>
  GetSavingsPlansUtilizationRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value that you want to sort the data by.</p> <p>The following values are
   * supported for <code>Key</code>:</p> <ul> <li> <p>
   * <code>UtilizationPercentage</code> </p> </li> <li> <p>
   * <code>TotalCommitment</code> </p> </li> <li> <p> <code>UsedCommitment</code>
   * </p> </li> <li> <p> <code>UnusedCommitment</code> </p> </li> <li> <p>
   * <code>NetSavings</code> </p> </li> </ul> <p>The supported values for
   * <code>SortOrder</code> are <code>ASCENDING</code> and
   * <code>DESCENDING</code>.</p>
   */
  inline const SortDefinition& GetSortBy() const { return m_sortBy; }
  inline bool SortByHasBeenSet() const { return m_sortByHasBeenSet; }
  template <typename SortByT = SortDefinition>
  void SetSortBy(SortByT&& value) {
    m_sortByHasBeenSet = true;
    m_sortBy = std::forward<SortByT>(value);
  }
  template <typename SortByT = SortDefinition>
  GetSavingsPlansUtilizationRequest& WithSortBy(SortByT&& value) {
    SetSortBy(std::forward<SortByT>(value));
    return *this;
  }
  ///@}
 private:
  DateInterval m_timePeriod;

  Granularity m_granularity{Granularity::NOT_SET};

  Expression m_filter;

  SortDefinition m_sortBy;
  bool m_timePeriodHasBeenSet = false;
  bool m_granularityHasBeenSet = false;
  bool m_filterHasBeenSet = false;
  bool m_sortByHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
