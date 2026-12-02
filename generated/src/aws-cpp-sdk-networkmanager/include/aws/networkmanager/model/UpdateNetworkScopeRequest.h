/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class UpdateNetworkScopeRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API UpdateNetworkScopeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateNetworkScope"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_NETWORKMANAGER_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ID of the network scope to update.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  inline bool NetworkScopeIdHasBeenSet() const { return m_networkScopeIdHasBeenSet; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  UpdateNetworkScopeRequest& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new name of the network scope. The name can be up to 128 characters long
   * and can contain letters, numbers, and spaces, as well as the following
   * characters: . _ : / + = @ -. If you omit this parameter, the name is
   * unchanged.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateNetworkScopeRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The complete set of AWS Regions for the network scope. The Regions that you
   * specify replace the existing Regions of the network scope. Each Region must be
   * one where AWS Ops Agent for networking is available. If you omit this parameter,
   * the Regions are unchanged.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNetworkScopeRegions() const { return m_networkScopeRegions; }
  inline bool NetworkScopeRegionsHasBeenSet() const { return m_networkScopeRegionsHasBeenSet; }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  void SetNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions = std::forward<NetworkScopeRegionsT>(value);
  }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  UpdateNetworkScopeRequest& WithNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    SetNetworkScopeRegions(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  template <typename NetworkScopeRegionsT = Aws::String>
  UpdateNetworkScopeRequest& AddNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions.emplace_back(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;

  Aws::String m_name;

  Aws::Vector<Aws::String> m_networkScopeRegions;
  bool m_networkScopeIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_networkScopeRegionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
