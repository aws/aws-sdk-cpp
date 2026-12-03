/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopePrincipal.h>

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
class ListNetworkScopePrincipalsResult {
 public:
  AWS_NETWORKMANAGER_API ListNetworkScopePrincipalsResult() = default;
  AWS_NETWORKMANAGER_API ListNetworkScopePrincipalsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API ListNetworkScopePrincipalsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Information about the principals.</p>
   */
  inline const Aws::Vector<NetworkScopePrincipal>& GetNetworkScopePrincipals() const { return m_networkScopePrincipals; }
  template <typename NetworkScopePrincipalsT = Aws::Vector<NetworkScopePrincipal>>
  void SetNetworkScopePrincipals(NetworkScopePrincipalsT&& value) {
    m_networkScopePrincipalsHasBeenSet = true;
    m_networkScopePrincipals = std::forward<NetworkScopePrincipalsT>(value);
  }
  template <typename NetworkScopePrincipalsT = Aws::Vector<NetworkScopePrincipal>>
  ListNetworkScopePrincipalsResult& WithNetworkScopePrincipals(NetworkScopePrincipalsT&& value) {
    SetNetworkScopePrincipals(std::forward<NetworkScopePrincipalsT>(value));
    return *this;
  }
  template <typename NetworkScopePrincipalsT = NetworkScopePrincipal>
  ListNetworkScopePrincipalsResult& AddNetworkScopePrincipals(NetworkScopePrincipalsT&& value) {
    m_networkScopePrincipalsHasBeenSet = true;
    m_networkScopePrincipals.emplace_back(std::forward<NetworkScopePrincipalsT>(value));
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
  ListNetworkScopePrincipalsResult& WithNextToken(NextTokenT&& value) {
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
  ListNetworkScopePrincipalsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<NetworkScopePrincipal> m_networkScopePrincipals;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_networkScopePrincipalsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
