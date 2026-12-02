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
#include <aws/ce/model/GroupDefinition.h>
#include <aws/ce/model/SortDefinition.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CostExplorer {
namespace Model {

/**
 */
class GetReservationUtilizationRequest : public CostExplorerRequest {
 public:
  AWS_COSTEXPLORER_API GetReservationUtilizationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetReservationUtilization"; }

  AWS_COSTEXPLORER_API Aws::String SerializePayload() const override;

  AWS_COSTEXPLORER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Sets the start and end dates for retrieving Reserved Instance (RI)
   * utilization. The start date is inclusive, but the end date is exclusive. For
   * example, if <code>start</code> is <code>2017-01-01</code> and <code>end</code>
   * is <code>2017-05-01</code>, then the cost and usage data is retrieved from
   * <code>2017-01-01</code> up to and including <code>2017-04-30</code> but not
   * including <code>2017-05-01</code>. </p>
   */
  inline const DateInterval& GetTimePeriod() const { return m_timePeriod; }
  inline bool TimePeriodHasBeenSet() const { return m_timePeriodHasBeenSet; }
  template <typename TimePeriodT = DateInterval>
  void SetTimePeriod(TimePeriodT&& value) {
    m_timePeriodHasBeenSet = true;
    m_timePeriod = std::forward<TimePeriodT>(value);
  }
  template <typename TimePeriodT = DateInterval>
  GetReservationUtilizationRequest& WithTimePeriod(TimePeriodT&& value) {
    SetTimePeriod(std::forward<TimePeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Groups only by <code>SUBSCRIPTION_ID</code>. Metadata is included.</p>
   */
  inline const Aws::Vector<GroupDefinition>& GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  template <typename GroupByT = Aws::Vector<GroupDefinition>>
  void SetGroupBy(GroupByT&& value) {
    m_groupByHasBeenSet = true;
    m_groupBy = std::forward<GroupByT>(value);
  }
  template <typename GroupByT = Aws::Vector<GroupDefinition>>
  GetReservationUtilizationRequest& WithGroupBy(GroupByT&& value) {
    SetGroupBy(std::forward<GroupByT>(value));
    return *this;
  }
  template <typename GroupByT = GroupDefinition>
  GetReservationUtilizationRequest& AddGroupBy(GroupByT&& value) {
    m_groupByHasBeenSet = true;
    m_groupBy.emplace_back(std::forward<GroupByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If <code>GroupBy</code> is set, <code>Granularity</code> can't be set. If
   * <code>Granularity</code> isn't set, the response object doesn't include
   * <code>Granularity</code>, either <code>MONTHLY</code> or <code>DAILY</code>. If
   * both <code>GroupBy</code> and <code>Granularity</code> aren't set,
   * <code>GetReservationUtilization</code> defaults to <code>DAILY</code>.</p>
   * <p>The <code>GetReservationUtilization</code> operation supports only
   * <code>DAILY</code> and <code>MONTHLY</code> granularities.</p>
   */
  inline Granularity GetGranularity() const { return m_granularity; }
  inline bool GranularityHasBeenSet() const { return m_granularityHasBeenSet; }
  inline void SetGranularity(Granularity value) {
    m_granularityHasBeenSet = true;
    m_granularity = value;
  }
  inline GetReservationUtilizationRequest& WithGranularity(Granularity value) {
    SetGranularity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters utilization data by dimensions. You can filter by the following
   * dimensions:</p> <ul> <li> <p>AZ</p> </li> <li> <p>INSTANCE_TYPE</p> </li> <li>
   * <p>INSTANCE_TYPE_FAMILY</p> </li> <li> <p>LINKED_ACCOUNT</p> </li> <li>
   * <p>PLATFORM</p> </li> <li> <p>REGION</p> </li> <li> <p>SERVICE</p>  <p>If
   * not specified, the <code>SERVICE</code> filter defaults to Amazon Elastic
   * Compute Cloud - Compute. Supported values for <code>SERVICE</code> are Amazon
   * Elastic Compute Cloud - Compute, Amazon Relational Database Service, Amazon
   * ElastiCache, Amazon MemoryDB, Amazon Redshift, Amazon Elasticsearch Service, and
   * Amazon OpenSearch Service.</p>  </li> <li> <p>SCOPE</p> <p>The valid
   * values for <code>SCOPE</code> are the following. Use them exactly as shown,
   * including capitalization.</p> <ul> <li> <p> <code>Region</code> - Matches
   * reservations that aren't tied to an Availability Zone.</p> </li> <li> <p>
   * <code>Availability Zone</code> - Matches reservations for a specific
   * Availability Zone.</p> </li> </ul> </li> <li> <p>SUBSCRIPTION_ID</p>
   * <p>Values for <code>SUBSCRIPTION_ID</code> must contain only digits.</p>
   * </li> <li> <p>TENANCY</p> </li> </ul> <p> <code>GetReservationUtilization</code>
   * uses the same <a
   * href="https://docs.aws.amazon.com/aws-cost-management/latest/APIReference/API_Expression.html">Expression</a>
   * object as the other operations, with the following limits. <code>Filter</code>
   * accepts one <code>Dimensions</code> expression, a <code>Not</code> of one
   * <code>Dimensions</code> expression, or one <code>And</code> of two or more of
   * these. The operation doesn't support <code>Or</code>, an <code>And</code> inside
   * an <code>And</code>, a <code>Not</code> around any other expression,
   * <code>Tags</code>, or <code>CostCategories</code>.</p> <p>Each dimension can
   * appear only once in a filter, including inside a <code>Not</code>. To filter on
   * several values of a dimension, put them in one expression. The operation ORs
   * multiple values for a dimension together.</p>
   */
  inline const Expression& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = Expression>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = Expression>
  GetReservationUtilizationRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value that you want to sort the data by.</p> <p>The following values are
   * supported for <code>Key</code>:</p> <ul> <li> <p>
   * <code>UtilizationPercentage</code> </p> </li> <li> <p>
   * <code>UtilizationPercentageInUnits</code> </p> </li> <li> <p>
   * <code>PurchasedHours</code> </p> </li> <li> <p> <code>PurchasedUnits</code> </p>
   * </li> <li> <p> <code>TotalActualHours</code> </p> </li> <li> <p>
   * <code>TotalActualUnits</code> </p> </li> <li> <p> <code>UnusedHours</code> </p>
   * </li> <li> <p> <code>UnusedUnits</code> </p> </li> <li> <p>
   * <code>OnDemandCostOfRIHoursUsed</code> </p> </li> <li> <p>
   * <code>NetRISavings</code> </p> </li> <li> <p>
   * <code>TotalPotentialRISavings</code> </p> </li> <li> <p>
   * <code>AmortizedUpfrontFee</code> </p> </li> <li> <p>
   * <code>AmortizedRecurringFee</code> </p> </li> <li> <p>
   * <code>TotalAmortizedFee</code> </p> </li> <li> <p>
   * <code>RICostForUnusedHours</code> </p> </li> <li> <p>
   * <code>RealizedSavings</code> </p> </li> <li> <p> <code>UnrealizedSavings</code>
   * </p> </li> </ul> <p> <code>SortBy</code> applies only when you set
   * <code>GroupBy</code>. If you don't set <code>GroupBy</code>, the operation
   * ignores <code>SortBy</code>, including its <code>Key</code>.</p> <p>If you
   * specify <code>SortBy</code> with <code>GroupBy</code>, you must also specify
   * <code>SortOrder</code>. There is no default. The supported values for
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
  GetReservationUtilizationRequest& WithSortBy(SortByT&& value) {
    SetSortBy(std::forward<SortByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to retrieve the next set of results. Amazon Web Services provides
   * the token when the response from a previous call has more results than the
   * maximum page size.</p>
   */
  inline const Aws::String& GetNextPageToken() const { return m_nextPageToken; }
  inline bool NextPageTokenHasBeenSet() const { return m_nextPageTokenHasBeenSet; }
  template <typename NextPageTokenT = Aws::String>
  void SetNextPageToken(NextPageTokenT&& value) {
    m_nextPageTokenHasBeenSet = true;
    m_nextPageToken = std::forward<NextPageTokenT>(value);
  }
  template <typename NextPageTokenT = Aws::String>
  GetReservationUtilizationRequest& WithNextPageToken(NextPageTokenT&& value) {
    SetNextPageToken(std::forward<NextPageTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of objects that you returned for this request. If more
   * objects are available, in the response, Amazon Web Services provides a
   * NextPageToken value that you can use in a subsequent call to get the next batch
   * of objects.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline GetReservationUtilizationRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}
 private:
  DateInterval m_timePeriod;

  Aws::Vector<GroupDefinition> m_groupBy;

  Granularity m_granularity{Granularity::NOT_SET};

  Expression m_filter;

  SortDefinition m_sortBy;

  Aws::String m_nextPageToken;

  int m_maxResults{0};
  bool m_timePeriodHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_granularityHasBeenSet = false;
  bool m_filterHasBeenSet = false;
  bool m_sortByHasBeenSet = false;
  bool m_nextPageTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
