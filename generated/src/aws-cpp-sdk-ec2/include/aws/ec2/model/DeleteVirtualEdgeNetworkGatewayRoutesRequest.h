/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class DeleteVirtualEdgeNetworkGatewayRoutesRequest : public EC2Request {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRoutesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteVirtualEdgeNetworkGatewayRoutes"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The ID of the virtual edge network gateway route table.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayRouteTableId() const { return m_virtualEdgeNetworkGatewayRouteTableId; }
  inline bool VirtualEdgeNetworkGatewayRouteTableIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableId = std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableIdT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRoutesRequest& WithVirtualEdgeNetworkGatewayRouteTableId(VirtualEdgeNetworkGatewayRouteTableIdT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableId(std::forward<VirtualEdgeNetworkGatewayRouteTableIdT>(value));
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
  inline DeleteVirtualEdgeNetworkGatewayRoutesRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 destination CIDR blocks of the routes to delete. You must specify
   * either <code>Ipv4DestinationCidrBlocks</code> or
   * <code>Ipv6DestinationCidrBlocks</code>, but not both.</p>
   */
  inline const Aws::Vector<Aws::String>& GetIpv4DestinationCidrBlocks() const { return m_ipv4DestinationCidrBlocks; }
  inline bool Ipv4DestinationCidrBlocksHasBeenSet() const { return m_ipv4DestinationCidrBlocksHasBeenSet; }
  template <typename Ipv4DestinationCidrBlocksT = Aws::Vector<Aws::String>>
  void SetIpv4DestinationCidrBlocks(Ipv4DestinationCidrBlocksT&& value) {
    m_ipv4DestinationCidrBlocksHasBeenSet = true;
    m_ipv4DestinationCidrBlocks = std::forward<Ipv4DestinationCidrBlocksT>(value);
  }
  template <typename Ipv4DestinationCidrBlocksT = Aws::Vector<Aws::String>>
  DeleteVirtualEdgeNetworkGatewayRoutesRequest& WithIpv4DestinationCidrBlocks(Ipv4DestinationCidrBlocksT&& value) {
    SetIpv4DestinationCidrBlocks(std::forward<Ipv4DestinationCidrBlocksT>(value));
    return *this;
  }
  template <typename Ipv4DestinationCidrBlocksT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRoutesRequest& AddIpv4DestinationCidrBlocks(Ipv4DestinationCidrBlocksT&& value) {
    m_ipv4DestinationCidrBlocksHasBeenSet = true;
    m_ipv4DestinationCidrBlocks.emplace_back(std::forward<Ipv4DestinationCidrBlocksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 destination CIDR blocks of the routes to delete. You must specify
   * either <code>Ipv4DestinationCidrBlocks</code> or
   * <code>Ipv6DestinationCidrBlocks</code>, but not both.</p>
   */
  inline const Aws::Vector<Aws::String>& GetIpv6DestinationCidrBlocks() const { return m_ipv6DestinationCidrBlocks; }
  inline bool Ipv6DestinationCidrBlocksHasBeenSet() const { return m_ipv6DestinationCidrBlocksHasBeenSet; }
  template <typename Ipv6DestinationCidrBlocksT = Aws::Vector<Aws::String>>
  void SetIpv6DestinationCidrBlocks(Ipv6DestinationCidrBlocksT&& value) {
    m_ipv6DestinationCidrBlocksHasBeenSet = true;
    m_ipv6DestinationCidrBlocks = std::forward<Ipv6DestinationCidrBlocksT>(value);
  }
  template <typename Ipv6DestinationCidrBlocksT = Aws::Vector<Aws::String>>
  DeleteVirtualEdgeNetworkGatewayRoutesRequest& WithIpv6DestinationCidrBlocks(Ipv6DestinationCidrBlocksT&& value) {
    SetIpv6DestinationCidrBlocks(std::forward<Ipv6DestinationCidrBlocksT>(value));
    return *this;
  }
  template <typename Ipv6DestinationCidrBlocksT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayRoutesRequest& AddIpv6DestinationCidrBlocks(Ipv6DestinationCidrBlocksT&& value) {
    m_ipv6DestinationCidrBlocksHasBeenSet = true;
    m_ipv6DestinationCidrBlocks.emplace_back(std::forward<Ipv6DestinationCidrBlocksT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayRouteTableId;

  bool m_dryRun{false};

  Aws::Vector<Aws::String> m_ipv4DestinationCidrBlocks;

  Aws::Vector<Aws::String> m_ipv6DestinationCidrBlocks;
  bool m_virtualEdgeNetworkGatewayRouteTableIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_ipv4DestinationCidrBlocksHasBeenSet = false;
  bool m_ipv6DestinationCidrBlocksHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
