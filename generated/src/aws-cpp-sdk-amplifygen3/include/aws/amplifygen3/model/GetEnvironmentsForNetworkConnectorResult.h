/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ConnectorReferenceSummary.h>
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
class GetEnvironmentsForNetworkConnectorResult {
 public:
  AWS_AMPLIFYGEN3_API GetEnvironmentsForNetworkConnectorResult() = default;
  AWS_AMPLIFYGEN3_API GetEnvironmentsForNetworkConnectorResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetEnvironmentsForNetworkConnectorResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The environments that use the network connector.</p>
   */
  inline const Aws::Vector<ConnectorReferenceSummary>& GetConnectorReferences() const { return m_connectorReferences; }
  template <typename ConnectorReferencesT = Aws::Vector<ConnectorReferenceSummary>>
  void SetConnectorReferences(ConnectorReferencesT&& value) {
    m_connectorReferencesHasBeenSet = true;
    m_connectorReferences = std::forward<ConnectorReferencesT>(value);
  }
  template <typename ConnectorReferencesT = Aws::Vector<ConnectorReferenceSummary>>
  GetEnvironmentsForNetworkConnectorResult& WithConnectorReferences(ConnectorReferencesT&& value) {
    SetConnectorReferences(std::forward<ConnectorReferencesT>(value));
    return *this;
  }
  template <typename ConnectorReferencesT = ConnectorReferenceSummary>
  GetEnvironmentsForNetworkConnectorResult& AddConnectorReferences(ConnectorReferencesT&& value) {
    m_connectorReferencesHasBeenSet = true;
    m_connectorReferences.emplace_back(std::forward<ConnectorReferencesT>(value));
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
  GetEnvironmentsForNetworkConnectorResult& WithNextToken(NextTokenT&& value) {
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
  GetEnvironmentsForNetworkConnectorResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<ConnectorReferenceSummary> m_connectorReferences;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_connectorReferencesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
