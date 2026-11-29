/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorSummary.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {
class ListAgenticConnectorsResult {
 public:
  AWS_WORKSPACES_API ListAgenticConnectorsResult() = default;
  AWS_WORKSPACES_API ListAgenticConnectorsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API ListAgenticConnectorsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic connector summaries.</p>
   */
  inline const Aws::Vector<AgenticConnectorSummary>& GetAgenticConnectorSummaries() const { return m_agenticConnectorSummaries; }
  template <typename AgenticConnectorSummariesT = Aws::Vector<AgenticConnectorSummary>>
  void SetAgenticConnectorSummaries(AgenticConnectorSummariesT&& value) {
    m_agenticConnectorSummariesHasBeenSet = true;
    m_agenticConnectorSummaries = std::forward<AgenticConnectorSummariesT>(value);
  }
  template <typename AgenticConnectorSummariesT = Aws::Vector<AgenticConnectorSummary>>
  ListAgenticConnectorsResult& WithAgenticConnectorSummaries(AgenticConnectorSummariesT&& value) {
    SetAgenticConnectorSummaries(std::forward<AgenticConnectorSummariesT>(value));
    return *this;
  }
  template <typename AgenticConnectorSummariesT = AgenticConnectorSummary>
  ListAgenticConnectorsResult& AddAgenticConnectorSummaries(AgenticConnectorSummariesT&& value) {
    m_agenticConnectorSummariesHasBeenSet = true;
    m_agenticConnectorSummaries.emplace_back(std::forward<AgenticConnectorSummariesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use to retrieve the next page of results, or null if there are
   * no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAgenticConnectorsResult& WithNextToken(NextTokenT&& value) {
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
  ListAgenticConnectorsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AgenticConnectorSummary> m_agenticConnectorSummaries;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticConnectorSummariesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
