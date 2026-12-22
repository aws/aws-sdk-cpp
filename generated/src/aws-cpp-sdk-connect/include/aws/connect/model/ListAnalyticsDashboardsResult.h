/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDashboardSummary.h>
#include <aws/core/http/HttpResponse.h>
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
namespace Connect {
namespace Model {
class ListAnalyticsDashboardsResult {
 public:
  AWS_CONNECT_API ListAnalyticsDashboardsResult() = default;
  AWS_CONNECT_API ListAnalyticsDashboardsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONNECT_API ListAnalyticsDashboardsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The list of dashboard summaries.</p>
   */
  inline const Aws::Vector<AnalyticsDashboardSummary>& GetDashboardSummaryList() const { return m_dashboardSummaryList; }
  template <typename DashboardSummaryListT = Aws::Vector<AnalyticsDashboardSummary>>
  void SetDashboardSummaryList(DashboardSummaryListT&& value) {
    m_dashboardSummaryListHasBeenSet = true;
    m_dashboardSummaryList = std::forward<DashboardSummaryListT>(value);
  }
  template <typename DashboardSummaryListT = Aws::Vector<AnalyticsDashboardSummary>>
  ListAnalyticsDashboardsResult& WithDashboardSummaryList(DashboardSummaryListT&& value) {
    SetDashboardSummaryList(std::forward<DashboardSummaryListT>(value));
    return *this;
  }
  template <typename DashboardSummaryListT = AnalyticsDashboardSummary>
  ListAnalyticsDashboardsResult& AddDashboardSummaryList(DashboardSummaryListT&& value) {
    m_dashboardSummaryListHasBeenSet = true;
    m_dashboardSummaryList.emplace_back(std::forward<DashboardSummaryListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If there are additional results, this is the token for the next set of
   * results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAnalyticsDashboardsResult& WithNextToken(NextTokenT&& value) {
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
  ListAnalyticsDashboardsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AnalyticsDashboardSummary> m_dashboardSummaryList;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dashboardSummaryListHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
