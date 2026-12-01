/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ObservationFilters.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The request for listing observations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ListObservationsInput">AWS
 * API Reference</a></p>
 */
class ListObservationsRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API ListObservationsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListObservations"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Criteria restricting which observations are returned.</p>
   */
  inline const ObservationFilters& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = ObservationFilters>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = ObservationFilters>
  ListObservationsRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of observations to return in a single page. Valid range is
   * 1 to 100. When omitted, the service defaults to 50.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListObservationsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Pagination token from a previous response, to retrieve the next page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListObservationsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional batch-get filter. When set, observations are fetched by ID under the
   * caller's account. Pagination still applies: maxResults bounds the returned
   * observations per page; nextToken cursors through the input ID list. An ID that
   * does not exist, or that the caller is not permitted to read, is omitted from
   * items; compare the IDs you requested against the IDs returned across all pages
   * to find them.</p> <p>observationIds is mutually exclusive with filters: passing
   * filters alongside observationIds returns a ValidationException. Use a follow-up
   * ListObservations call without observationIds for filtered queries.</p>
   */
  inline const Aws::Vector<Aws::String>& GetObservationIds() const { return m_observationIds; }
  inline bool ObservationIdsHasBeenSet() const { return m_observationIdsHasBeenSet; }
  template <typename ObservationIdsT = Aws::Vector<Aws::String>>
  void SetObservationIds(ObservationIdsT&& value) {
    m_observationIdsHasBeenSet = true;
    m_observationIds = std::forward<ObservationIdsT>(value);
  }
  template <typename ObservationIdsT = Aws::Vector<Aws::String>>
  ListObservationsRequest& WithObservationIds(ObservationIdsT&& value) {
    SetObservationIds(std::forward<ObservationIdsT>(value));
    return *this;
  }
  template <typename ObservationIdsT = Aws::String>
  ListObservationsRequest& AddObservationIds(ObservationIdsT&& value) {
    m_observationIdsHasBeenSet = true;
    m_observationIds.emplace_back(std::forward<ObservationIdsT>(value));
    return *this;
  }
  ///@}
 private:
  ObservationFilters m_filters;

  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::Vector<Aws::String> m_observationIds;
  bool m_filtersHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_observationIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
