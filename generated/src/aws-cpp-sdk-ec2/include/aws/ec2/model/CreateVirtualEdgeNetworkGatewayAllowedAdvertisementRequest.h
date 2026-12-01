/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisementType.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest : public EC2Request {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateVirtualEdgeNetworkGatewayAllowedAdvertisement"; }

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
  CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithVirtualEdgeNetworkGatewayId(VirtualEdgeNetworkGatewayIdT&& value) {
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
  inline CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the IPAM pool that manages the CIDR block to advertise. If you
   * specify <code>IpamPoolId</code>, you must also specify
   * <code>Ipv4CidrBlock</code> or <code>Ipv6CidrBlock</code>.</p>
   */
  inline const Aws::String& GetIpamPoolId() const { return m_ipamPoolId; }
  inline bool IpamPoolIdHasBeenSet() const { return m_ipamPoolIdHasBeenSet; }
  template <typename IpamPoolIdT = Aws::String>
  void SetIpamPoolId(IpamPoolIdT&& value) {
    m_ipamPoolIdHasBeenSet = true;
    m_ipamPoolId = std::forward<IpamPoolIdT>(value);
  }
  template <typename IpamPoolIdT = Aws::String>
  CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpamPoolId(IpamPoolIdT&& value) {
    SetIpamPoolId(std::forward<IpamPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block that the virtual edge network gateway is allowed to
   * advertise. The CIDR block must be within a CIDR provisioned to the IPAM pool
   * that you specify in <code>IpamPoolId</code>, and its prefix length must be /24
   * or shorter. The CIDR block must not overlap with an existing allowed
   * advertisement from the same IPAM pool in the same Availability Zone.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The netmask length of the IPv4 CIDR block for Amazon to allocate. Valid
   * values are from 28 to 30. You can't specify <code>Ipv4NetmaskLength</code> with
   * <code>IpamPoolId</code> or a CIDR block. When you specify a netmask length, the
   * only supported type is <code>internet</code>.</p>
   */
  inline int GetIpv4NetmaskLength() const { return m_ipv4NetmaskLength; }
  inline bool Ipv4NetmaskLengthHasBeenSet() const { return m_ipv4NetmaskLengthHasBeenSet; }
  inline void SetIpv4NetmaskLength(int value) {
    m_ipv4NetmaskLengthHasBeenSet = true;
    m_ipv4NetmaskLength = value;
  }
  inline CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv4NetmaskLength(int value) {
    SetIpv4NetmaskLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block that the virtual edge network gateway is allowed to
   * advertise. The CIDR block must be within a CIDR provisioned to the IPAM pool
   * that you specify in <code>IpamPoolId</code>, and its prefix length must be /48
   * or shorter. The CIDR block must not overlap with an existing allowed
   * advertisement from the same IPAM pool in the same Availability Zone.</p>
   */
  inline const Aws::String& GetIpv6CidrBlock() const { return m_ipv6CidrBlock; }
  inline bool Ipv6CidrBlockHasBeenSet() const { return m_ipv6CidrBlockHasBeenSet; }
  template <typename Ipv6CidrBlockT = Aws::String>
  void SetIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    m_ipv6CidrBlockHasBeenSet = true;
    m_ipv6CidrBlock = std::forward<Ipv6CidrBlockT>(value);
  }
  template <typename Ipv6CidrBlockT = Aws::String>
  CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    SetIpv6CidrBlock(std::forward<Ipv6CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The netmask length of the IPv6 CIDR block for Amazon to allocate. Valid
   * values are from 52 to 64. You can't specify <code>Ipv6NetmaskLength</code> with
   * <code>IpamPoolId</code> or a CIDR block. When you specify a netmask length, the
   * only supported type is <code>internet</code>.</p>
   */
  inline int GetIpv6NetmaskLength() const { return m_ipv6NetmaskLength; }
  inline bool Ipv6NetmaskLengthHasBeenSet() const { return m_ipv6NetmaskLengthHasBeenSet; }
  inline void SetIpv6NetmaskLength(int value) {
    m_ipv6NetmaskLengthHasBeenSet = true;
    m_ipv6NetmaskLength = value;
  }
  inline CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithIpv6NetmaskLength(int value) {
    SetIpv6NetmaskLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The locations where the CIDR block can be advertised. <code>internet</code>
   * also includes <code>aws-global-network</code>, so you can't specify both.</p>
   * <p>If you specify a netmask length instead of an IPAM pool and CIDR block, the
   * only supported type is <code>internet</code>. The type defaults to
   * <code>internet</code> if you omit this parameter. Otherwise, you must specify at
   * least one type.</p>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>& GetTypes() const { return m_types; }
  inline bool TypesHasBeenSet() const { return m_typesHasBeenSet; }
  template <typename TypesT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>>
  void SetTypes(TypesT&& value) {
    m_typesHasBeenSet = true;
    m_types = std::forward<TypesT>(value);
  }
  template <typename TypesT = Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType>>
  CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& WithTypes(TypesT&& value) {
    SetTypes(std::forward<TypesT>(value));
    return *this;
  }
  inline CreateVirtualEdgeNetworkGatewayAllowedAdvertisementRequest& AddTypes(VirtualEdgeNetworkGatewayAllowedAdvertisementType value) {
    m_typesHasBeenSet = true;
    m_types.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_virtualEdgeNetworkGatewayId;

  bool m_dryRun{false};

  Aws::String m_ipamPoolId;

  Aws::String m_ipv4CidrBlock;

  int m_ipv4NetmaskLength{0};

  Aws::String m_ipv6CidrBlock;

  int m_ipv6NetmaskLength{0};

  Aws::Vector<VirtualEdgeNetworkGatewayAllowedAdvertisementType> m_types;
  bool m_virtualEdgeNetworkGatewayIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_ipamPoolIdHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_ipv4NetmaskLengthHasBeenSet = false;
  bool m_ipv6CidrBlockHasBeenSet = false;
  bool m_ipv6NetmaskLengthHasBeenSet = false;
  bool m_typesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
