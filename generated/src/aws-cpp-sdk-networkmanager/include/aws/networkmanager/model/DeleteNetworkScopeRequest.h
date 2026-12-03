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
class DeleteNetworkScopeRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API DeleteNetworkScopeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteNetworkScope"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_NETWORKMANAGER_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ID of the network scope to delete.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  inline bool NetworkScopeIdHasBeenSet() const { return m_networkScopeIdHasBeenSet; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  DeleteNetworkScopeRequest& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;
  bool m_networkScopeIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
