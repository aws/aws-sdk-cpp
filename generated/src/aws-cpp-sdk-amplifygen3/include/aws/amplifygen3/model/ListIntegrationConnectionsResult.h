/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IntegrationConnectionSummary.h>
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
namespace AmplifyGen3 {
namespace Model {
class ListIntegrationConnectionsResult {
 public:
  AWS_AMPLIFYGEN3_API ListIntegrationConnectionsResult() = default;
  AWS_AMPLIFYGEN3_API ListIntegrationConnectionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API ListIntegrationConnectionsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The integration connections.</p>
   */
  inline const Aws::Vector<IntegrationConnectionSummary>& GetIntegrationConnections() const { return m_integrationConnections; }
  template <typename IntegrationConnectionsT = Aws::Vector<IntegrationConnectionSummary>>
  void SetIntegrationConnections(IntegrationConnectionsT&& value) {
    m_integrationConnectionsHasBeenSet = true;
    m_integrationConnections = std::forward<IntegrationConnectionsT>(value);
  }
  template <typename IntegrationConnectionsT = Aws::Vector<IntegrationConnectionSummary>>
  ListIntegrationConnectionsResult& WithIntegrationConnections(IntegrationConnectionsT&& value) {
    SetIntegrationConnections(std::forward<IntegrationConnectionsT>(value));
    return *this;
  }
  template <typename IntegrationConnectionsT = IntegrationConnectionSummary>
  ListIntegrationConnectionsResult& AddIntegrationConnections(IntegrationConnectionsT&& value) {
    m_integrationConnectionsHasBeenSet = true;
    m_integrationConnections.emplace_back(std::forward<IntegrationConnectionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned in a previous response, used to retrieve the
   * next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListIntegrationConnectionsResult& WithNextToken(NextTokenT&& value) {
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
  ListIntegrationConnectionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<IntegrationConnectionSummary> m_integrationConnections;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_integrationConnectionsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
