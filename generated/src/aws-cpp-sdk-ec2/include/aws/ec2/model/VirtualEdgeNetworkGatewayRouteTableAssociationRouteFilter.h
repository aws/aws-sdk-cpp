/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>Describes a route filter for a virtual edge network gateway route table
 * association.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The maximum prefix length of routes that route server peers can advertise.
   * Routes that are more specific are filtered out of the forwarding information
   * base (FIB).</p>
   */
  inline int GetMaxPrefixLength() const { return m_maxPrefixLength; }
  inline bool MaxPrefixLengthHasBeenSet() const { return m_maxPrefixLengthHasBeenSet; }
  inline void SetMaxPrefixLength(int value) {
    m_maxPrefixLengthHasBeenSet = true;
    m_maxPrefixLength = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter& WithMaxPrefixLength(int value) {
    SetMaxPrefixLength(value);
    return *this;
  }
  ///@}
 private:
  int m_maxPrefixLength{0};
  bool m_maxPrefixLengthHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
