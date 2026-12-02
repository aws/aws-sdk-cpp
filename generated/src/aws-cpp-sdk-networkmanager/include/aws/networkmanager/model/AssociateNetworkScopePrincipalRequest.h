/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class AssociateNetworkScopePrincipalRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API AssociateNetworkScopePrincipalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateNetworkScopePrincipal"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_NETWORKMANAGER_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ID of the network scope to associate the principal with.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  inline bool NetworkScopeIdHasBeenSet() const { return m_networkScopeIdHasBeenSet; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  AssociateNetworkScopePrincipalRequest& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The 12-digit ID of the AWS account to associate with the network scope.</p>
   */
  inline const Aws::String& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = Aws::String>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = Aws::String>
  AssociateNetworkScopePrincipalRequest& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;

  Aws::String m_principal;
  bool m_networkScopeIdHasBeenSet = false;
  bool m_principalHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
