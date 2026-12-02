/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class CreateNetworkConnectorRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API CreateNetworkConnectorRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateNetworkConnector"; }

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
  CreateNetworkConnectorRequest& WithNetworkConnectorName(NetworkConnectorNameT&& value) {
    SetNetworkConnectorName(std::forward<NetworkConnectorNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the subnets for the network connector. The network connector uses
   * the virtual private cloud (VPC) that the subnets belong to.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSubnetIds() const { return m_subnetIds; }
  inline bool SubnetIdsHasBeenSet() const { return m_subnetIdsHasBeenSet; }
  template <typename SubnetIdsT = Aws::Vector<Aws::String>>
  void SetSubnetIds(SubnetIdsT&& value) {
    m_subnetIdsHasBeenSet = true;
    m_subnetIds = std::forward<SubnetIdsT>(value);
  }
  template <typename SubnetIdsT = Aws::Vector<Aws::String>>
  CreateNetworkConnectorRequest& WithSubnetIds(SubnetIdsT&& value) {
    SetSubnetIds(std::forward<SubnetIdsT>(value));
    return *this;
  }
  template <typename SubnetIdsT = Aws::String>
  CreateNetworkConnectorRequest& AddSubnetIds(SubnetIdsT&& value) {
    m_subnetIdsHasBeenSet = true;
    m_subnetIds.emplace_back(std::forward<SubnetIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the security groups for the network connector.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSecurityGroupIds() const { return m_securityGroupIds; }
  inline bool SecurityGroupIdsHasBeenSet() const { return m_securityGroupIdsHasBeenSet; }
  template <typename SecurityGroupIdsT = Aws::Vector<Aws::String>>
  void SetSecurityGroupIds(SecurityGroupIdsT&& value) {
    m_securityGroupIdsHasBeenSet = true;
    m_securityGroupIds = std::forward<SecurityGroupIdsT>(value);
  }
  template <typename SecurityGroupIdsT = Aws::Vector<Aws::String>>
  CreateNetworkConnectorRequest& WithSecurityGroupIds(SecurityGroupIdsT&& value) {
    SetSecurityGroupIds(std::forward<SecurityGroupIdsT>(value));
    return *this;
  }
  template <typename SecurityGroupIdsT = Aws::String>
  CreateNetworkConnectorRequest& AddSecurityGroupIds(SecurityGroupIdsT&& value) {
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
  CreateNetworkConnectorRequest& WithNetworkConnectorRoleArn(NetworkConnectorRoleArnT&& value) {
    SetNetworkConnectorRoleArn(std::forward<NetworkConnectorRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the resource.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateNetworkConnectorRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateNetworkConnectorRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkConnectorName;

  Aws::Vector<Aws::String> m_subnetIds;

  Aws::Vector<Aws::String> m_securityGroupIds;

  Aws::String m_networkConnectorRoleArn;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_networkConnectorNameHasBeenSet = false;
  bool m_subnetIdsHasBeenSet = false;
  bool m_securityGroupIdsHasBeenSet = false;
  bool m_networkConnectorRoleArnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
