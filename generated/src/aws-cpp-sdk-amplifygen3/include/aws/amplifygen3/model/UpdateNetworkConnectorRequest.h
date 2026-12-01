/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class UpdateNetworkConnectorRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API UpdateNetworkConnectorRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateNetworkConnector"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorName() const { return m_networkConnectorName; }
  inline bool NetworkConnectorNameHasBeenSet() const { return m_networkConnectorNameHasBeenSet; }
  template <typename NetworkConnectorNameT = Aws::String>
  void SetNetworkConnectorName(NetworkConnectorNameT&& value) {
    m_networkConnectorNameHasBeenSet = true;
    m_networkConnectorName = std::forward<NetworkConnectorNameT>(value);
  }
  template <typename NetworkConnectorNameT = Aws::String>
  UpdateNetworkConnectorRequest& WithNetworkConnectorName(NetworkConnectorNameT&& value) {
    SetNetworkConnectorName(std::forward<NetworkConnectorNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the subnets.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSubnetIds() const { return m_subnetIds; }
  inline bool SubnetIdsHasBeenSet() const { return m_subnetIdsHasBeenSet; }
  template <typename SubnetIdsT = Aws::Vector<Aws::String>>
  void SetSubnetIds(SubnetIdsT&& value) {
    m_subnetIdsHasBeenSet = true;
    m_subnetIds = std::forward<SubnetIdsT>(value);
  }
  template <typename SubnetIdsT = Aws::Vector<Aws::String>>
  UpdateNetworkConnectorRequest& WithSubnetIds(SubnetIdsT&& value) {
    SetSubnetIds(std::forward<SubnetIdsT>(value));
    return *this;
  }
  template <typename SubnetIdsT = Aws::String>
  UpdateNetworkConnectorRequest& AddSubnetIds(SubnetIdsT&& value) {
    m_subnetIdsHasBeenSet = true;
    m_subnetIds.emplace_back(std::forward<SubnetIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the security groups.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSecurityGroupIds() const { return m_securityGroupIds; }
  inline bool SecurityGroupIdsHasBeenSet() const { return m_securityGroupIdsHasBeenSet; }
  template <typename SecurityGroupIdsT = Aws::Vector<Aws::String>>
  void SetSecurityGroupIds(SecurityGroupIdsT&& value) {
    m_securityGroupIdsHasBeenSet = true;
    m_securityGroupIds = std::forward<SecurityGroupIdsT>(value);
  }
  template <typename SecurityGroupIdsT = Aws::Vector<Aws::String>>
  UpdateNetworkConnectorRequest& WithSecurityGroupIds(SecurityGroupIdsT&& value) {
    SetSecurityGroupIds(std::forward<SecurityGroupIdsT>(value));
    return *this;
  }
  template <typename SecurityGroupIdsT = Aws::String>
  UpdateNetworkConnectorRequest& AddSecurityGroupIds(SecurityGroupIdsT&& value) {
    m_securityGroupIdsHasBeenSet = true;
    m_securityGroupIds.emplace_back(std::forward<SecurityGroupIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role for the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorRoleArn() const { return m_networkConnectorRoleArn; }
  inline bool NetworkConnectorRoleArnHasBeenSet() const { return m_networkConnectorRoleArnHasBeenSet; }
  template <typename NetworkConnectorRoleArnT = Aws::String>
  void SetNetworkConnectorRoleArn(NetworkConnectorRoleArnT&& value) {
    m_networkConnectorRoleArnHasBeenSet = true;
    m_networkConnectorRoleArn = std::forward<NetworkConnectorRoleArnT>(value);
  }
  template <typename NetworkConnectorRoleArnT = Aws::String>
  UpdateNetworkConnectorRequest& WithNetworkConnectorRoleArn(NetworkConnectorRoleArnT&& value) {
    SetNetworkConnectorRoleArn(std::forward<NetworkConnectorRoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkConnectorName;

  Aws::Vector<Aws::String> m_subnetIds;

  Aws::Vector<Aws::String> m_securityGroupIds;

  Aws::String m_networkConnectorRoleArn;
  bool m_networkConnectorNameHasBeenSet = false;
  bool m_subnetIdsHasBeenSet = false;
  bool m_securityGroupIdsHasBeenSet = false;
  bool m_networkConnectorRoleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
