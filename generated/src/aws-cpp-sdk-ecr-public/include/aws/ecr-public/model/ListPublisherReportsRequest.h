/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/PublisherReportGranularity.h>
#include <aws/ecr-public/model/PublisherReportType.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class ListPublisherReportsRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API ListPublisherReportsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListPublisherReports"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The type of report to list. If you don't specify a type, reports of all types
   * are listed. Valid values:</p> <ul> <li> <p> <code>SUMMARY</code>: The number of
   * pulls and version checks for each image.</p> </li> <li> <p> <code>TRENDS</code>:
   * The same counts for each image, broken down by the country, cloud provider,
   * client, domain and company of the puller.</p> </li> </ul>
   */
  inline PublisherReportType GetReportType() const { return m_reportType; }
  inline bool ReportTypeHasBeenSet() const { return m_reportTypeHasBeenSet; }
  inline void SetReportType(PublisherReportType value) {
    m_reportTypeHasBeenSet = true;
    m_reportType = value;
  }
  inline ListPublisherReportsRequest& WithReportType(PublisherReportType value) {
    SetReportType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time period that each report covers. If you don't specify a granularity,
   * reports of all granularities are listed. Valid values:</p> <ul> <li> <p>
   * <code>WEEKLY</code>: Each report covers one week, from Monday to Sunday.</p>
   * </li> <li> <p> <code>MONTHLY</code>: Each report covers one calendar month.</p>
   * </li> </ul>
   */
  inline PublisherReportGranularity GetGranularity() const { return m_granularity; }
  inline bool GranularityHasBeenSet() const { return m_granularityHasBeenSet; }
  inline void SetGranularity(PublisherReportGranularity value) {
    m_granularityHasBeenSet = true;
    m_granularity = value;
  }
  inline ListPublisherReportsRequest& WithGranularity(PublisherReportGranularity value) {
    SetGranularity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results that <code>ListPublisherReports</code> returns
   * in paginated output. When you use this parameter,
   * <code>ListPublisherReports</code> returns only <code>maxResults</code> results
   * in a single page along with a <code>nextToken</code> response element. To see
   * the remaining results, send another <code>ListPublisherReports</code> request
   * with the returned <code>nextToken</code> value. You can specify a value between
   * 1 and 1000. If you don't use this parameter, <code>ListPublisherReports</code>
   * returns up to 100 results and a <code>nextToken</code> value, if applicable. A
   * page can contain fewer than <code>maxResults</code> reports, so use
   * <code>nextToken</code> to check for more.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListPublisherReportsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>nextToken</code> value that's returned from a previous paginated
   * <code>ListPublisherReports</code> request. Pagination continues from the end of
   * the previous results. You must specify the same <code>reportType</code> and
   * <code>granularity</code> values as the request that returned the token;
   * otherwise, the request fails with <code>InvalidParameterException</code>.</p>
   *  <p>This token should be treated as an opaque identifier that is only used
   * to retrieve the next items in a list and not for other programmatic
   * purposes.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListPublisherReportsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  PublisherReportType m_reportType{PublisherReportType::NOT_SET};

  PublisherReportGranularity m_granularity{PublisherReportGranularity::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_reportTypeHasBeenSet = false;
  bool m_granularityHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
