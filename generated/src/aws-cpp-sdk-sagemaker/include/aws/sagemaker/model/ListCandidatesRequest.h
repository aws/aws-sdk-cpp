/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateFilters.h>
#include <aws/sagemaker/model/LeaderboardSortBy.h>
#include <aws/sagemaker/model/LeaderboardSortMetric.h>
#include <aws/sagemaker/model/LeaderboardSortOrder.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class ListCandidatesRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API ListCandidatesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCandidates"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the leaderboard.</p>
   */
  inline const Aws::String& GetLeaderboardArn() const { return m_leaderboardArn; }
  inline bool LeaderboardArnHasBeenSet() const { return m_leaderboardArnHasBeenSet; }
  template <typename LeaderboardArnT = Aws::String>
  void SetLeaderboardArn(LeaderboardArnT&& value) {
    m_leaderboardArnHasBeenSet = true;
    m_leaderboardArn = std::forward<LeaderboardArnT>(value);
  }
  template <typename LeaderboardArnT = Aws::String>
  ListCandidatesRequest& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters that return only the candidates that match all of the filter values
   * that you specify.</p>
   */
  inline const LeaderboardCandidateFilters& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = LeaderboardCandidateFilters>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = LeaderboardCandidateFilters>
  ListCandidatesRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The field to sort the candidates by. If you specify <code>METRIC</code>, you
   * must also specify <code>SortMetric</code>. If you don't specify
   * <code>SortBy</code>, the candidates are sorted by <code>CandidateId</code>.</p>
   */
  inline LeaderboardSortBy GetSortBy() const { return m_sortBy; }
  inline bool SortByHasBeenSet() const { return m_sortByHasBeenSet; }
  inline void SetSortBy(LeaderboardSortBy value) {
    m_sortByHasBeenSet = true;
    m_sortBy = value;
  }
  inline ListCandidatesRequest& WithSortBy(LeaderboardSortBy value) {
    SetSortBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric to sort the candidates by. Required when <code>SortBy</code> is
   * <code>METRIC</code>. The response includes only the candidates whose most recent
   * evaluation run reports this metric.</p>
   */
  inline const LeaderboardSortMetric& GetSortMetric() const { return m_sortMetric; }
  inline bool SortMetricHasBeenSet() const { return m_sortMetricHasBeenSet; }
  template <typename SortMetricT = LeaderboardSortMetric>
  void SetSortMetric(SortMetricT&& value) {
    m_sortMetricHasBeenSet = true;
    m_sortMetric = std::forward<SortMetricT>(value);
  }
  template <typename SortMetricT = LeaderboardSortMetric>
  ListCandidatesRequest& WithSortMetric(SortMetricT&& value) {
    SetSortMetric(std::forward<SortMetricT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sort order. The default is <code>DESCENDING</code>.</p>
   */
  inline LeaderboardSortOrder GetSortOrder() const { return m_sortOrder; }
  inline bool SortOrderHasBeenSet() const { return m_sortOrderHasBeenSet; }
  inline void SetSortOrder(LeaderboardSortOrder value) {
    m_sortOrderHasBeenSet = true;
    m_sortOrder = value;
  }
  inline ListCandidatesRequest& WithSortOrder(LeaderboardSortOrder value) {
    SetSortOrder(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of candidates to return in the response. The default is
   * 20.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCandidatesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If the result of the previous <code>ListCandidates</code> request was
   * truncated, the response includes a <code>NextToken</code>. To retrieve the next
   * set of candidates, use the token in the next request. Use the same
   * <code>Filters</code>, <code>SortBy</code>, <code>SortMetric</code>, and
   * <code>SortOrder</code> as in the previous request. Otherwise,
   * <code>ListCandidates</code> returns a <code>ValidationException</code>
   * error.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCandidatesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_leaderboardArn;

  LeaderboardCandidateFilters m_filters;

  LeaderboardSortBy m_sortBy{LeaderboardSortBy::NOT_SET};

  LeaderboardSortMetric m_sortMetric;

  LeaderboardSortOrder m_sortOrder{LeaderboardSortOrder::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_leaderboardArnHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_sortByHasBeenSet = false;
  bool m_sortMetricHasBeenSet = false;
  bool m_sortOrderHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
