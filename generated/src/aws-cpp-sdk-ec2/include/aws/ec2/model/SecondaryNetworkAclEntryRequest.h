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
#include <aws/ec2/model/SecondaryNetworkAclEntryIcmpTypeCodeRequest.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryPortRangeRequest.h>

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
 * <p>Describes an entry to add to a secondary network ACL.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntryRequest">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntryRequest {
 public:
  AWS_EC2_API SecondaryNetworkAclEntryRequest() = default;
  AWS_EC2_API SecondaryNetworkAclEntryRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntryRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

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
  inline SecondaryNetworkAclEntryRequest& WithAction(SecondaryNetworkAclEntryAction value) {
    SetAction(value);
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
  inline SecondaryNetworkAclEntryRequest& WithDirection(SecondaryNetworkAclEntryDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ICMP type and code that the entry applies to. An ICMP type and code is
   * required for ICMP (protocol 1) and ICMPv6 (protocol 58), and isn't accepted for
   * any other protocol.</p>
   */
  inline const SecondaryNetworkAclEntryIcmpTypeCodeRequest& GetIcmpTypeCode() const { return m_icmpTypeCode; }
  inline bool IcmpTypeCodeHasBeenSet() const { return m_icmpTypeCodeHasBeenSet; }
  template <typename IcmpTypeCodeT = SecondaryNetworkAclEntryIcmpTypeCodeRequest>
  void SetIcmpTypeCode(IcmpTypeCodeT&& value) {
    m_icmpTypeCodeHasBeenSet = true;
    m_icmpTypeCode = std::forward<IcmpTypeCodeT>(value);
  }
  template <typename IcmpTypeCodeT = SecondaryNetworkAclEntryIcmpTypeCodeRequest>
  SecondaryNetworkAclEntryRequest& WithIcmpTypeCode(IcmpTypeCodeT&& value) {
    SetIcmpTypeCode(std::forward<IcmpTypeCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv4 CIDR block that the entry matches. You must specify either
   * <code>Ipv4CidrBlock</code> or <code>Ipv6CidrBlock</code>, but not both, and it
   * must match the address family of the secondary network ACL.</p>
   */
  inline const Aws::String& GetIpv4CidrBlock() const { return m_ipv4CidrBlock; }
  inline bool Ipv4CidrBlockHasBeenSet() const { return m_ipv4CidrBlockHasBeenSet; }
  template <typename Ipv4CidrBlockT = Aws::String>
  void SetIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    m_ipv4CidrBlockHasBeenSet = true;
    m_ipv4CidrBlock = std::forward<Ipv4CidrBlockT>(value);
  }
  template <typename Ipv4CidrBlockT = Aws::String>
  SecondaryNetworkAclEntryRequest& WithIpv4CidrBlock(Ipv4CidrBlockT&& value) {
    SetIpv4CidrBlock(std::forward<Ipv4CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IPv6 CIDR block that the entry matches. You must specify either
   * <code>Ipv4CidrBlock</code> or <code>Ipv6CidrBlock</code>, but not both, and it
   * must match the address family of the secondary network ACL.</p>
   */
  inline const Aws::String& GetIpv6CidrBlock() const { return m_ipv6CidrBlock; }
  inline bool Ipv6CidrBlockHasBeenSet() const { return m_ipv6CidrBlockHasBeenSet; }
  template <typename Ipv6CidrBlockT = Aws::String>
  void SetIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    m_ipv6CidrBlockHasBeenSet = true;
    m_ipv6CidrBlock = std::forward<Ipv6CidrBlockT>(value);
  }
  template <typename Ipv6CidrBlockT = Aws::String>
  SecondaryNetworkAclEntryRequest& WithIpv6CidrBlock(Ipv6CidrBlockT&& value) {
    SetIpv6CidrBlock(std::forward<Ipv6CidrBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The range of ports that the entry applies to. A port range is required for
   * TCP (protocol 6) and UDP (protocol 17), and isn't accepted for any other
   * protocol.</p>
   */
  inline const SecondaryNetworkAclEntryPortRangeRequest& GetPortRange() const { return m_portRange; }
  inline bool PortRangeHasBeenSet() const { return m_portRangeHasBeenSet; }
  template <typename PortRangeT = SecondaryNetworkAclEntryPortRangeRequest>
  void SetPortRange(PortRangeT&& value) {
    m_portRangeHasBeenSet = true;
    m_portRange = std::forward<PortRangeT>(value);
  }
  template <typename PortRangeT = SecondaryNetworkAclEntryPortRangeRequest>
  SecondaryNetworkAclEntryRequest& WithPortRange(PortRangeT&& value) {
    SetPortRange(std::forward<PortRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The protocol number that the entry applies to. Specify <code>-1</code> for
   * all protocols, or a protocol number from 0 to 255.</p>
   */
  inline int GetProtocol() const { return m_protocol; }
  inline bool ProtocolHasBeenSet() const { return m_protocolHasBeenSet; }
  inline void SetProtocol(int value) {
    m_protocolHasBeenSet = true;
    m_protocol = value;
  }
  inline SecondaryNetworkAclEntryRequest& WithProtocol(int value) {
    SetProtocol(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule number of the entry. Entries are evaluated in order, starting with
   * the lowest rule number.</p> <p>Constraints: Positive integer from 1 to
   * 32766.</p>
   */
  inline int GetRuleNumber() const { return m_ruleNumber; }
  inline bool RuleNumberHasBeenSet() const { return m_ruleNumberHasBeenSet; }
  inline void SetRuleNumber(int value) {
    m_ruleNumberHasBeenSet = true;
    m_ruleNumber = value;
  }
  inline SecondaryNetworkAclEntryRequest& WithRuleNumber(int value) {
    SetRuleNumber(value);
    return *this;
  }
  ///@}
 private:
  SecondaryNetworkAclEntryAction m_action{SecondaryNetworkAclEntryAction::NOT_SET};

  SecondaryNetworkAclEntryDirection m_direction{SecondaryNetworkAclEntryDirection::NOT_SET};

  SecondaryNetworkAclEntryIcmpTypeCodeRequest m_icmpTypeCode;

  Aws::String m_ipv4CidrBlock;

  Aws::String m_ipv6CidrBlock;

  SecondaryNetworkAclEntryPortRangeRequest m_portRange;

  int m_protocol{0};

  int m_ruleNumber{0};
  bool m_actionHasBeenSet = false;
  bool m_directionHasBeenSet = false;
  bool m_icmpTypeCodeHasBeenSet = false;
  bool m_ipv4CidrBlockHasBeenSet = false;
  bool m_ipv6CidrBlockHasBeenSet = false;
  bool m_portRangeHasBeenSet = false;
  bool m_protocolHasBeenSet = false;
  bool m_ruleNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
