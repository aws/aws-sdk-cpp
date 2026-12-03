/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManagerRequest.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopeAccessMode.h>
#include <aws/networkmanager/model/Tag.h>

#include <utility>

namespace Aws {
namespace NetworkManager {
namespace Model {

/**
 */
class CreateNetworkScopeRequest : public NetworkManagerRequest {
 public:
  AWS_NETWORKMANAGER_API CreateNetworkScopeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateNetworkScope"; }

  AWS_NETWORKMANAGER_API Aws::String SerializePayload() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_NETWORKMANAGER_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The name of the network scope. The name can be up to 128 characters long and
   * can contain letters, numbers, and spaces, as well as the following characters: .
   * _ : / + = @ -</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateNetworkScopeRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the network scope admits principals. Each principal must be the ID of an
   * AWS account that has the AWS Network Manager service-linked role. With
   * <code>ACCOUNTS</code>, the account can be any AWS account. With
   * <code>ORGANIZATIONS</code>, the account that owns the network scope must be the
   * management account or a delegated administrator for AWS Network Manager in its
   * organization, and each principal must be an active member account of that
   * organization. A delegated administrator can't add the management account. You
   * choose the access mode when you create the network scope, and you can't change
   * it.</p>
   */
  inline NetworkScopeAccessMode GetAccessMode() const { return m_accessMode; }
  inline bool AccessModeHasBeenSet() const { return m_accessModeHasBeenSet; }
  inline void SetAccessMode(NetworkScopeAccessMode value) {
    m_accessModeHasBeenSet = true;
    m_accessMode = value;
  }
  inline CreateNetworkScopeRequest& WithAccessMode(NetworkScopeAccessMode value) {
    SetAccessMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions that the network scope covers. Each Region must be one where
   * AWS Ops Agent for networking is available and can appear only once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNetworkScopeRegions() const { return m_networkScopeRegions; }
  inline bool NetworkScopeRegionsHasBeenSet() const { return m_networkScopeRegionsHasBeenSet; }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  void SetNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions = std::forward<NetworkScopeRegionsT>(value);
  }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  CreateNetworkScopeRequest& WithNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    SetNetworkScopeRegions(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  template <typename NetworkScopeRegionsT = Aws::String>
  CreateNetworkScopeRequest& AddNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions.emplace_back(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the resource during creation.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateNetworkScopeRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateNetworkScopeRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If you retry within 8 hours with the same client
   * token and the same parameters, the operation returns the network scope that the
   * first request created. If that network scope no longer exists, the operation
   * returns <code>ConflictException</code>, and you need a new client token. If you
   * reuse a client token with different parameters, the operation returns
   * <code>ValidationException</code>. If you don't specify a client token, the AWS
   * SDK generates one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateNetworkScopeRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  NetworkScopeAccessMode m_accessMode{NetworkScopeAccessMode::NOT_SET};

  Aws::Vector<Aws::String> m_networkScopeRegions;

  Aws::Vector<Tag> m_tags;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_nameHasBeenSet = false;
  bool m_accessModeHasBeenSet = false;
  bool m_networkScopeRegionsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
