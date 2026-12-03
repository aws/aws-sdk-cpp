/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorerRequest.h>
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/ce/model/DateInterval.h>
#include <aws/ce/model/Expression.h>
#include <aws/ce/model/SavingsPlansDataType.h>
#include <aws/ce/model/SortDefinition.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CostExplorer {
namespace Model {

/**
 */
class GetSavingsPlansUtilizationDetailsRequest : public CostExplorerRequest {
 public:
  AWS_COSTEXPLORER_API GetSavingsPlansUtilizationDetailsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSavingsPlansUtilizationDetails"; }

  AWS_COSTEXPLORER_API Aws::String SerializePayload() const override;

  AWS_COSTEXPLORER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The time period that you want the usage and costs for. The <code>Start</code>
   * date must be within 13 months. The <code>End</code> date must be after the
   * <code>Start</code> date.</p> <p>The <code>End</code> date is exclusive. If
   * utilization data isn't complete for the whole period, Cost Explorer moves
   * <code>End</code> earlier to the first day without complete data, unless
   * <code>DataType</code> is only <code>ATTRIBUTES</code>. The response
   * <code>TimePeriod</code> shows the period used.</p>
   */
  inline const DateInterval& GetTimePeriod() const { return m_timePeriod; }
  inline bool TimePeriodHasBeenSet() const { return m_timePeriodHasBeenSet; }
  template <typename TimePeriodT = DateInterval>
  void SetTimePeriod(TimePeriodT&& value) {
    m_timePeriodHasBeenSet = true;
    m_timePeriod = std::forward<TimePeriodT>(value);
  }
  template <typename TimePeriodT = DateInterval>
  GetSavingsPlansUtilizationDetailsRequest& WithTimePeriod(TimePeriodT&& value) {
    SetTimePeriod(std::forward<TimePeriodT>(value));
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
   * <code>GetSavingsPlansUtilizationDetails</code> uses the same <a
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
  GetSavingsPlansUtilizationDetailsRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data type.</p>
   */
  inline const Aws::Vector<SavingsPlansDataType>& GetDataType() const { return m_dataType; }
  inline bool DataTypeHasBeenSet() const { return m_dataTypeHasBeenSet; }
  template <typename DataTypeT = Aws::Vector<SavingsPlansDataType>>
  void SetDataType(DataTypeT&& value) {
    m_dataTypeHasBeenSet = true;
    m_dataType = std::forward<DataTypeT>(value);
  }
  template <typename DataTypeT = Aws::Vector<SavingsPlansDataType>>
  GetSavingsPlansUtilizationDetailsRequest& WithDataType(DataTypeT&& value) {
    SetDataType(std::forward<DataTypeT>(value));
    return *this;
  }
  inline GetSavingsPlansUtilizationDetailsRequest& AddDataType(SavingsPlansDataType value) {
    m_dataTypeHasBeenSet = true;
    m_dataType.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to retrieve the next set of results. Amazon Web Services provides
   * the token when the response from a previous call has more results than the
   * maximum page size.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  GetSavingsPlansUtilizationDetailsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of items to be returned in a response. The default is
   * <code>20</code>, with a minimum value of <code>1</code>.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline GetSavingsPlansUtilizationDetailsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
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
   * <code>NetSavings</code> </p> </li> <li> <p>
   * <code>AmortizedRecurringCommitment</code> </p> </li> <li> <p>
   * <code>AmortizedUpfrontCommitment</code> </p> </li> </ul> <p>The supported values
   * for <code>SortOrder</code> are <code>ASCENDING</code> and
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
  GetSavingsPlansUtilizationDetailsRequest& WithSortBy(SortByT&& value) {
    SetSortBy(std::forward<SortByT>(value));
    return *this;
  }
  ///@}
 private:
  DateInterval m_timePeriod;

  Expression m_filter;

  Aws::Vector<SavingsPlansDataType> m_dataType;

  Aws::String m_nextToken;

  int m_maxResults{0};

  SortDefinition m_sortBy;
  bool m_timePeriodHasBeenSet = false;
  bool m_filterHasBeenSet = false;
  bool m_dataTypeHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_sortByHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
