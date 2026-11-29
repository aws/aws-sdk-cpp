/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter.h>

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
 * <p>Describes the BGP options for routes advertised by route server peers in the
 * associated secondary subnet.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions {
 public:
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions() = default;
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>Indicates whether routes that route server peers advertise are propagated to
   * the forwarding information base (FIB).</p>
   */
  inline bool GetRoutePropagationEnabled() const { return m_routePropagationEnabled; }
  inline bool RoutePropagationEnabledHasBeenSet() const { return m_routePropagationEnabledHasBeenSet; }
  inline void SetRoutePropagationEnabled(bool value) {
    m_routePropagationEnabledHasBeenSet = true;
    m_routePropagationEnabled = value;
  }
  inline VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions& WithRoutePropagationEnabled(bool value) {
    SetRoutePropagationEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route filter for routes that route server peers advertise.</p>
   */
  inline const VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter& GetRouteFilter() const { return m_routeFilter; }
  inline bool RouteFilterHasBeenSet() const { return m_routeFilterHasBeenSet; }
  template <typename RouteFilterT = VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter>
  void SetRouteFilter(RouteFilterT&& value) {
    m_routeFilterHasBeenSet = true;
    m_routeFilter = std::forward<RouteFilterT>(value);
  }
  template <typename RouteFilterT = VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter>
  VirtualEdgeNetworkGatewayRouteTableAssociationBgpOptions& WithRouteFilter(RouteFilterT&& value) {
    SetRouteFilter(std::forward<RouteFilterT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_routePropagationEnabled{false};

  VirtualEdgeNetworkGatewayRouteTableAssociationRouteFilter m_routeFilter;
  bool m_routePropagationEnabledHasBeenSet = false;
  bool m_routeFilterHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
