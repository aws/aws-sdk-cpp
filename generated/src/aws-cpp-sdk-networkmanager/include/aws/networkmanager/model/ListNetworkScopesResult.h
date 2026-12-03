/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopeSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {
class ListNetworkScopesResult {
 public:
  AWS_NETWORKMANAGER_API ListNetworkScopesResult() = default;
  AWS_NETWORKMANAGER_API ListNetworkScopesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API ListNetworkScopesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Information about the network scopes.</p>
   */
  inline const Aws::Vector<NetworkScopeSummary>& GetNetworkScopes() const { return m_networkScopes; }
  template <typename NetworkScopesT = Aws::Vector<NetworkScopeSummary>>
  void SetNetworkScopes(NetworkScopesT&& value) {
    m_networkScopesHasBeenSet = true;
    m_networkScopes = std::forward<NetworkScopesT>(value);
  }
  template <typename NetworkScopesT = Aws::Vector<NetworkScopeSummary>>
  ListNetworkScopesResult& WithNetworkScopes(NetworkScopesT&& value) {
    SetNetworkScopes(std::forward<NetworkScopesT>(value));
    return *this;
  }
  template <typename NetworkScopesT = NetworkScopeSummary>
  ListNetworkScopesResult& AddNetworkScopes(NetworkScopesT&& value) {
    m_networkScopesHasBeenSet = true;
    m_networkScopes.emplace_back(std::forward<NetworkScopesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListNetworkScopesResult& WithNextToken(NextTokenT&& value) {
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
  ListNetworkScopesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<NetworkScopeSummary> m_networkScopes;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_networkScopesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
