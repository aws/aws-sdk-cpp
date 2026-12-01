/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/TagSpecification.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAddressType.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class CreateVirtualEdgeNetworkGatewayRouteTableRequest : public EC2Request {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRouteTableRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateVirtualEdgeNetworkGatewayRouteTable"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>Unique, case-sensitive identifier that you provide to ensure the idempotency
   * of the request. For more information, see <a
   * href="https://docs.aws.amazon.com/ec2/latest/devguide/ec2-api-idempotency.html">Ensure
   * Idempotency</a>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateVirtualEdgeNetworkGatewayRouteTableRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the virtual edge network gateway in which to create the route
   * table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayId() const { return m_virtualEdgeNetworkGatewayId; }
  inline bool VirtualEdgeNetworkGatewayIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayId = std::forward<VirtualEdgeNetworkGatewayIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  CreateVirtualEdgeNetworkGatewayRouteTableRequest& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    SetVirtualEdgeNetworkGatewayId(std::forward<VirtualEdgeNetworkGatewayIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The address family of the route table.</p>
   */
  inline VirtualEdgeNetworkGatewayRouteTableAddressType GetAddressType() const { return m_addressType; }
  inline bool AddressTypeHasBeenSet() const { return m_addressTypeHasBeenSet; }
  inline void SetAddressType(VirtualEdgeNetworkGatewayRouteTableAddressType value) {
    m_addressTypeHasBeenSet = true;
    m_addressType = value;
  }
  inline CreateVirtualEdgeNetworkGatewayRouteTableRequest& WithAddressType(VirtualEdgeNetworkGatewayRouteTableAddressType value) {
    SetAddressType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline CreateVirtualEdgeNetworkGatewayRouteTableRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to assign to the virtual edge network gateway route table.</p>
   */
  inline const Aws::Vector<TagSpecification>& GetTagSpecifications() const { return m_tagSpecifications; }
  inline bool TagSpecificationsHasBeenSet() const { return m_tagSpecificationsHasBeenSet; }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  void SetTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications = std::forward<TagSpecificationsT>(value);
  }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  CreateVirtualEdgeNetworkGatewayRouteTableRequest& WithTagSpecifications(TagSpecificationsT&& value) {
    SetTagSpecifications(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  template <typename TagSpecificationsT = TagSpecification>
  CreateVirtualEdgeNetworkGatewayRouteTableRequest& AddTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications.emplace_back(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_virtualEdgeNetworkGatewayId;

  VirtualEdgeNetworkGatewayRouteTableAddressType m_addressType{VirtualEdgeNetworkGatewayRouteTableAddressType::NOT_SET};

  bool m_dryRun{false};

  Aws::Vector<TagSpecification> m_tagSpecifications;
  bool m_clientTokenHasBeenSet = true;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_addressTypeHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_tagSpecificationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
