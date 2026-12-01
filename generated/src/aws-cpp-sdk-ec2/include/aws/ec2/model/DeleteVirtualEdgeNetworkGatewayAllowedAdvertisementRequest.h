/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest : public EC2Request {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteVirtualEdgeNetworkGatewayAllowedAdvertisement"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The ID of the virtual edge network gateway.</p>
   */
  inline const Aws::String& GetVirtualEdgeNetworkGatewayId() const { return m_virtualEdgeNetworkGatewayId; }
  inline bool VirtualEdgeNetworkGatewayIdHasBeenSet() const { return m_virtualEdgeNetworkGatewayIdHasBeenSet; }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  void SetVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    m_virtualEdgeNetworkGatewayIdHasBeenSet = true;
    m_virtualEdgeNetworkGatewayId = std::forward<VirtualEdgeNetworkGatewayIdT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayIdT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
    SetVirtualEdgeNetworkGatewayId(std::forward<VirtualEdgeNetworkGatewayIdT>(value));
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
  inline DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block of the allowed advertisement. You must specify either
   * <code>Ipv4CidrBlock</code> or <code>Ipv6CidrBlock</code>, but not both.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block of the allowed advertisement. You must specify either
   * <code>Ipv4CidrBlock</code> or <code>Ipv6CidrBlock</code>, but not both.</p>
   */
  inline const Aws::String& GetIpv6CidrBlock() const { return m_ipv6CidrBlock; }
  inline bool Ipv6CidrBlockHasBeenSet() const { return m_ipv6CidrBlockHasBeenSet; }
  template <typename Ipv6CidrBlockT = Aws::String>
  void SetIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    m_ipv6CidrBlockHasBeenSet = true;
    m_ipv6CidrBlock = std::forward<Ipv6CidrBlockT>(value);
  }
  template <typename Ipv6CidrBlockT = Aws::String>
  DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    SetIpv6CidrBlock(std::forward<Ipv6CidrBlockT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayId;

  bool m_dryRun{false};

  Aws::String m_ipv4CidrBlock;

  Aws::String m_ipv6CidrBlock;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_ipv6CidrBlockHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
