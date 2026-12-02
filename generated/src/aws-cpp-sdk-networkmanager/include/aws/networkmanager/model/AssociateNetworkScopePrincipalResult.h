/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopePrincipalState.h>
#include <aws/networkmanager/model/NetworkScopePrincipalStateReason.h>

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
class AssociateNetworkScopePrincipalResult {
 public:
  AWS_NETWORKMANAGER_API AssociateNetworkScopePrincipalResult() = default;
  AWS_NETWORKMANAGER_API AssociateNetworkScopePrincipalResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API AssociateNetworkScopePrincipalResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the network scope.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  AssociateNetworkScopePrincipalResult& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal.</p>
   */
  inline const Aws::String& GetPrincipal() const { return m_principal; }
  template <typename PrincipalT = Aws::String>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = Aws::String>
  AssociateNetworkScopePrincipalResult& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions of the network scope. A principal always has all of the
   * Regions of the network scope. To see whether the account is covered in each
   * Region, call <code>ListNetworkScopePrincipals</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPrincipalRegions() const { return m_principalRegions; }
  template <typename PrincipalRegionsT = Aws::Vector<Aws::String>>
  void SetPrincipalRegions(PrincipalRegionsT&& value) {
    m_principalRegionsHasBeenSet = true;
    m_principalRegions = std::forward<PrincipalRegionsT>(value);
  }
  template <typename PrincipalRegionsT = Aws::Vector<Aws::String>>
  AssociateNetworkScopePrincipalResult& WithPrincipalRegions(PrincipalRegionsT&& value) {
    SetPrincipalRegions(std::forward<PrincipalRegionsT>(value));
    return *this;
  }
  template <typename PrincipalRegionsT = Aws::String>
  AssociateNetworkScopePrincipalResult& AddPrincipalRegions(PrincipalRegionsT&& value) {
    m_principalRegionsHasBeenSet = true;
    m_principalRegions.emplace_back(std::forward<PrincipalRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the principal, which is <code>ASSOCIATING</code> while the
   * association is being applied.</p>
   */
  inline NetworkScopePrincipalState GetState() const { return m_state; }
  inline void SetState(NetworkScopePrincipalState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline AssociateNetworkScopePrincipalResult& WithState(NetworkScopePrincipalState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the principal, if a reason applies.</p>
   */
  inline const NetworkScopePrincipalStateReason& GetStateReason() const { return m_stateReason; }
  template <typename StateReasonT = NetworkScopePrincipalStateReason>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = NetworkScopePrincipalStateReason>
  AssociateNetworkScopePrincipalResult& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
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
  AssociateNetworkScopePrincipalResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_networkScopeId;

  Aws::String m_principal;

  Aws::Vector<Aws::String> m_principalRegions;

  NetworkScopePrincipalState m_state{NetworkScopePrincipalState::NOT_SET};

  NetworkScopePrincipalStateReason m_stateReason;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_networkScopeIdHasBeenSet = false;
  bool m_principalHasBeenSet = false;
  bool m_principalRegionsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
