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
#include <aws/ec2/model/SecondaryNetworkType.h>
#include <aws/ec2/model/SecondaryNetworkVlanMode.h>
#include <aws/ec2/model/TagSpecification.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class CreateSecondaryNetworkRequest : public EC2Request {
 public:
  AWS_EC2_API CreateSecondaryNetworkRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateSecondaryNetwork"; }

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
  CreateSecondaryNetworkRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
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
  inline CreateSecondaryNetworkRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block for the secondary network. The allowed size for the CIDR
   * block is between /28 netmask (16 IP addresses) and /12 netmask (1,048,576 IP
   * addresses). Required for <code>rdma</code> secondary networks, and not supported
   * for <code>virtual-edge</code> secondary networks.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  CreateSecondaryNetworkRequest& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of secondary network. To create a virtual edge network, specify
   * <code>virtual-edge</code>.</p>
   */
  inline SecondaryNetworkType GetNetworkType() const { return m_networkType; }
  inline bool NetworkTypeHasBeenSet() const { return m_networkTypeHasBeenSet; }
  inline void SetNetworkType(SecondaryNetworkType value) {
    m_networkTypeHasBeenSet = true;
    m_networkType = value;
  }
  inline CreateSecondaryNetworkRequest& WithNetworkType(SecondaryNetworkType value) {
    SetNetworkType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VLAN mode of the secondary network. Required for
   * <code>virtual-edge</code> secondary networks, and not supported for
   * <code>rdma</code> secondary networks.</p>
   */
  inline SecondaryNetworkVlanMode GetVlanMode() const { return m_vlanMode; }
  inline bool VlanModeHasBeenSet() const { return m_vlanModeHasBeenSet; }
  inline void SetVlanMode(SecondaryNetworkVlanMode value) {
    m_vlanModeHasBeenSet = true;
    m_vlanMode = value;
  }
  inline CreateSecondaryNetworkRequest& WithVlanMode(SecondaryNetworkVlanMode value) {
    SetVlanMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to assign to the secondary network.</p>
   */
  inline const Aws::Vector<TagSpecification>& GetTagSpecifications() const { return m_tagSpecifications; }
  inline bool TagSpecificationsHasBeenSet() const { return m_tagSpecificationsHasBeenSet; }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  void SetTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications = std::forward<TagSpecificationsT>(value);
  }
  template <typename TagSpecificationsT = Aws::Vector<TagSpecification>>
  CreateSecondaryNetworkRequest& WithTagSpecifications(TagSpecificationsT&& value) {
    SetTagSpecifications(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  template <typename TagSpecificationsT = TagSpecification>
  CreateSecondaryNetworkRequest& AddTagSpecifications(TagSpecificationsT&& value) {
    m_tagSpecificationsHasBeenSet = true;
    m_tagSpecifications.emplace_back(std::forward<TagSpecificationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone or Local Zone where you run the secondary network. You
   * must specify either <code>AvailabilityZone</code> or
   * <code>AvailabilityZoneId</code>, but not both. Supported only for
   * <code>virtual-edge</code> secondary networks.</p>
   */
  inline const Aws::String& GetAvailabilityZone() const { return m_availabilityZone; }
  inline bool AvailabilityZoneHasBeenSet() const { return m_availabilityZoneHasBeenSet; }
  template <typename AvailabilityZoneT = Aws::String>
  void SetAvailabilityZone(AvailabilityZoneT&& value) {
    m_availabilityZoneHasBeenSet = true;
    m_availabilityZone = std::forward<AvailabilityZoneT>(value);
  }
  template <typename AvailabilityZoneT = Aws::String>
  CreateSecondaryNetworkRequest& WithAvailabilityZone(AvailabilityZoneT&& value) {
    SetAvailabilityZone(std::forward<AvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone or Local Zone where you run the secondary
   * network. You must specify either <code>AvailabilityZone</code> or
   * <code>AvailabilityZoneId</code>, but not both. This option is preferred over
   * <code>AvailabilityZone</code> because it provides a consistent identifier across
   * Amazon Web Services accounts. Supported only for <code>virtual-edge</code>
   * secondary networks.</p>
   */
  inline const Aws::String& GetAvailabilityZoneId() const { return m_availabilityZoneId; }
  inline bool AvailabilityZoneIdHasBeenSet() const { return m_availabilityZoneIdHasBeenSet; }
  template <typename AvailabilityZoneIdT = Aws::String>
  void SetAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    m_availabilityZoneIdHasBeenSet = true;
    m_availabilityZoneId = std::forward<AvailabilityZoneIdT>(value);
  }
  template <typename AvailabilityZoneIdT = Aws::String>
  CreateSecondaryNetworkRequest& WithAvailabilityZoneId(AvailabilityZoneIdT&& value) {
    SetAvailabilityZoneId(std::forward<AvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default native VLAN ID for the secondary network. Secondary subnets that
   * you create in the secondary network use this VLAN. Valid values are from 1 to
   * 4094. The default is 1. Supported only for <code>virtual-edge</code> secondary
   * networks.</p>
   */
  inline int GetDefaultNativeVlan() const { return m_defaultNativeVlan; }
  inline bool DefaultNativeVlanHasBeenSet() const { return m_defaultNativeVlanHasBeenSet; }
  inline void SetDefaultNativeVlan(int value) {
    m_defaultNativeVlanHasBeenSet = true;
    m_defaultNativeVlan = value;
  }
  inline CreateSecondaryNetworkRequest& WithDefaultNativeVlan(int value) {
    SetDefaultNativeVlan(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  bool m_dryRun{false};

  Aws::String m_ipv4CidrBlock;

  SecondaryNetworkType m_networkType{SecondaryNetworkType::NOT_SET};

  SecondaryNetworkVlanMode m_vlanMode{SecondaryNetworkVlanMode::NOT_SET};

  Aws::Vector<TagSpecification> m_tagSpecifications;

  Aws::String m_availabilityZone;

  Aws::String m_availabilityZoneId;

  int m_defaultNativeVlan{0};
  bool m_clientTokenHasBeenSet = true;
  bool m_dryRunHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_networkTypeHasBeenSet = false;
  bool m_vlanModeHasBeenSet = false;
  bool m_tagSpecificationsHasBeenSet = false;
  bool m_availabilityZoneHasBeenSet = false;
  bool m_availabilityZoneIdHasBeenSet = false;
  bool m_defaultNativeVlanHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
