/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryAction.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryDirection.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryIcmpTypeCode.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryPortRange.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>Describes an entry in a secondary network ACL.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntry">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntry {
 public:
  AWS_EC2_API SecondaryNetworkAclEntry() = default;
  AWS_EC2_API SecondaryNetworkAclEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the secondary network ACL.</p>
   */
  inline const Aws::String& GetSecondaryNetworkAclId() const { return m_secondaryNetworkAclId; }
  inline bool SecondaryNetworkAclIdHasBeenSet() const { return m_secondaryNetworkAclIdHasBeenSet; }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  void SetSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    m_secondaryNetworkAclIdHasBeenSet = true;
    m_secondaryNetworkAclId = std::forward<SecondaryNetworkAclIdT>(value);
  }
  template <typename SecondaryNetworkAclIdT = Aws::String>
  SecondaryNetworkAclEntry& WithSecondaryNetworkAclId(SecondaryNetworkAclIdT&& value) {
    SetSecondaryNetworkAclId(std::forward<SecondaryNetworkAclIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule number of the entry. Entries are evaluated in order, starting with
   * the lowest rule number.</p>
   */
  inline int GetRuleNumber() const { return m_ruleNumber; }
  inline bool RuleNumberHasBeenSet() const { return m_ruleNumberHasBeenSet; }
  inline void SetRuleNumber(int value) {
    m_ruleNumberHasBeenSet = true;
    m_ruleNumber = value;
  }
  inline SecondaryNetworkAclEntry& WithRuleNumber(int value) {
    SetRuleNumber(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The protocol number that the entry applies to.</p>
   */
  inline int GetProtocol() const { return m_protocol; }
  inline bool ProtocolHasBeenSet() const { return m_protocolHasBeenSet; }
  inline void SetProtocol(int value) {
    m_protocolHasBeenSet = true;
    m_protocol = value;
  }
  inline SecondaryNetworkAclEntry& WithProtocol(int value) {
    SetProtocol(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The range of ports that the entry applies to. For a protocol other than TCP
   * (protocol 6) or UDP (protocol 17), <code>from</code> and <code>to</code> are
   * both <code>-1</code>.</p>
   */
  inline const SecondaryNetworkAclEntryPortRange& GetPortRange() const { return m_portRange; }
  inline bool PortRangeHasBeenSet() const { return m_portRangeHasBeenSet; }
  template <typename PortRangeT = SecondaryNetworkAclEntryPortRange>
  void SetPortRange(PortRangeT&& value) {
    m_portRangeHasBeenSet = true;
    m_portRange = std::forward<PortRangeT>(value);
  }
  template <typename PortRangeT = SecondaryNetworkAclEntryPortRange>
  SecondaryNetworkAclEntry& WithPortRange(PortRangeT&& value) {
    SetPortRange(std::forward<PortRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ICMP type and code that the entry applies to. Returned only for entries
   * that specify the ICMP (protocol 1) or ICMPv6 (protocol 58) protocol.</p>
   */
  inline const SecondaryNetworkAclEntryIcmpTypeCode& GetIcmpTypeCode() const { return m_icmpTypeCode; }
  inline bool IcmpTypeCodeHasBeenSet() const { return m_icmpTypeCodeHasBeenSet; }
  template <typename IcmpTypeCodeT = SecondaryNetworkAclEntryIcmpTypeCode>
  void SetIcmpTypeCode(IcmpTypeCodeT&& value) {
    m_icmpTypeCodeHasBeenSet = true;
    m_icmpTypeCode = std::forward<IcmpTypeCodeT>(value);
  }
  template <typename IcmpTypeCodeT = SecondaryNetworkAclEntryIcmpTypeCode>
  SecondaryNetworkAclEntry& WithIcmpTypeCode(IcmpTypeCodeT&& value) {
    SetIcmpTypeCode(std::forward<IcmpTypeCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block that the entry matches.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  SecondaryNetworkAclEntry& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block that the entry matches.</p>
   */
  inline const Aws::String& GetIpv6CidrBlock() const { return m_ipv6CidrBlock; }
  inline bool Ipv6CidrBlockHasBeenSet() const { return m_ipv6CidrBlockHasBeenSet; }
  template <typename Ipv6CidrBlockT = Aws::String>
  void SetIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    m_ipv6CidrBlockHasBeenSet = true;
    m_ipv6CidrBlock = std::forward<Ipv6CidrBlockT>(value);
  }
  template <typename Ipv6CidrBlockT = Aws::String>
  SecondaryNetworkAclEntry& WithIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    SetIpv6CidrBlock(std::forward<Ipv6CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The direction of traffic that the entry applies to.</p>
   */
  inline SecondaryNetworkAclEntryDirection GetDirection() const { return m_direction; }
  inline bool DirectionHasBeenSet() const { return m_directionHasBeenSet; }
  inline void SetDirection(SecondaryNetworkAclEntryDirection value) {
    m_directionHasBeenSet = true;
    m_direction = value;
  }
  inline SecondaryNetworkAclEntry& WithDirection(SecondaryNetworkAclEntryDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action to take on traffic that matches the entry.</p>
   */
  inline SecondaryNetworkAclEntryAction GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  inline void SetAction(SecondaryNetworkAclEntryAction value) {
    m_actionHasBeenSet = true;
    m_action = value;
  }
  inline SecondaryNetworkAclEntry& WithAction(SecondaryNetworkAclEntryAction value) {
    SetAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Amazon Web Services account that owns the secondary network
   * ACL.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  SecondaryNetworkAclEntry& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_secondaryNetworkAclId;

  int m_ruleNumber{0};

  int m_protocol{0};

  SecondaryNetworkAclEntryPortRange m_portRange;

  SecondaryNetworkAclEntryIcmpTypeCode m_icmpTypeCode;

  Aws::String m_ipv4CidrBlock;

  Aws::String m_ipv6CidrBlock;

  SecondaryNetworkAclEntryDirection m_direction{SecondaryNetworkAclEntryDirection::NOT_SET};

  SecondaryNetworkAclEntryAction m_action{SecondaryNetworkAclEntryAction::NOT_SET};

  Aws::String m_ownerId;
  bool m_secondaryNetworkAclIdHasBeenSet = false;
  bool m_ruleNumberHasBeenSet = false;
  bool m_protocolHasBeenSet = false;
  bool m_portRangeHasBeenSet = false;
  bool m_icmpTypeCodeHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_ipv6CidrBlockHasBeenSet = false;
  bool m_directionHasBeenSet = false;
  bool m_actionHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
