/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopePrincipalState.h>
#include <aws/networkmanager/model/NetworkScopePrincipalStateReason.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {

/**
 * <p>Describes a principal associated with a network scope.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/NetworkScopePrincipal">AWS
 * API Reference</a></p>
 */
class NetworkScopePrincipal {
 public:
  AWS_NETWORKMANAGER_API NetworkScopePrincipal() = default;
  AWS_NETWORKMANAGER_API NetworkScopePrincipal(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API NetworkScopePrincipal& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the network scope.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  inline bool NetworkScopeIdHasBeenSet() const { return m_networkScopeIdHasBeenSet; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  NetworkScopePrincipal& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal.</p>
   */
  inline const Aws::String& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = Aws::String>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = Aws::String>
  NetworkScopePrincipal& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions of the network scope. A principal always has all of the
   * Regions of the network scope. If the account isn't covered in a Region for a
   * reason that you must fix, <code>StateReason</code> says so.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPrincipalRegions() const { return m_principalRegions; }
  inline bool PrincipalRegionsHasBeenSet() const { return m_principalRegionsHasBeenSet; }
  template <typename PrincipalRegionsT = Aws::Vector<Aws::String>>
  void SetPrincipalRegions(PrincipalRegionsT&& value) {
    m_principalRegionsHasBeenSet = true;
    m_principalRegions = std::forward<PrincipalRegionsT>(value);
  }
  template <typename PrincipalRegionsT = Aws::Vector<Aws::String>>
  NetworkScopePrincipal& WithPrincipalRegions(PrincipalRegionsT&& value) {
    SetPrincipalRegions(std::forward<PrincipalRegionsT>(value));
    return *this;
  }
  template <typename PrincipalRegionsT = Aws::String>
  NetworkScopePrincipal& AddPrincipalRegions(PrincipalRegionsT&& value) {
    m_principalRegionsHasBeenSet = true;
    m_principalRegions.emplace_back(std::forward<PrincipalRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the principal. The possible values are the following:</p> <ul>
   * <li> <p> <code>ASSOCIATING</code>: The principal is being associated with the
   * network scope.</p> </li> <li> <p> <code>ASSOCIATED</code>: The principal is
   * associated with the network scope.</p> </li> <li> <p> <code>FAILED</code>: The
   * principal isn't covered in any Region of the network scope. If you must fix the
   * cause, <code>StateReason</code> describes it. The association is retried, and
   * the principal becomes <code>ASSOCIATED</code> when it's covered in at least one
   * Region.</p> </li> <li> <p> <code>DISASSOCIATING</code>: The principal is being
   * disassociated from the network scope.</p> </li> <li> <p>
   * <code>DISASSOCIATED</code>: The principal is disassociated from the network
   * scope. The network scope then removes the principal, so
   * <code>ListNetworkScopePrincipals</code> no longer returns it.</p> </li> <li> <p>
   * <code>INACTIVE</code>: The principal no longer qualifies for the network scope,
   * because the account left the organization or the network scope's owner lost its
   * standing in the organization. The network scope keeps the principal but doesn't
   * cover it, and <code>StateReason</code> describes the cause. The principal
   * returns to <code>ASSOCIATING</code> when the cause is resolved. This state
   * applies only to network scopes with the <code>ORGANIZATIONS</code> access
   * mode.</p> </li> </ul>
   */
  inline NetworkScopePrincipalState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(NetworkScopePrincipalState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline NetworkScopePrincipal& WithState(NetworkScopePrincipalState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the principal. A reason is always
   * returned for a principal in the <code>INACTIVE</code> state. For a principal in
   * the <code>FAILED</code> state, or in the <code>ASSOCIATED</code> state when it
   * covers only some of the Regions of the network scope, a reason is returned when
   * the cause is one that you must fix. A reason is also returned for a principal in
   * the <code>DISASSOCIATING</code> state when you must complete a prerequisite to
   * finish removing it.</p>
   */
  inline const NetworkScopePrincipalStateReason& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = NetworkScopePrincipalStateReason>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = NetworkScopePrincipalStateReason>
  NetworkScopePrincipal& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;

  Aws::String m_principal;

  Aws::Vector<Aws::String> m_principalRegions;

  NetworkScopePrincipalState m_state{NetworkScopePrincipalState::NOT_SET};

  NetworkScopePrincipalStateReason m_stateReason;
  bool m_networkScopeIdHasBeenSet = false;
  bool m_principalHasBeenSet = false;
  bool m_principalRegionsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
