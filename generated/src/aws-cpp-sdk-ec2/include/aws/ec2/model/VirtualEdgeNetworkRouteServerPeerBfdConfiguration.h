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
 * <p>Describes the Bidirectional Forwarding Detection (BFD) configuration for a
 * virtual edge network route server peer.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkRouteServerPeerBfdConfiguration">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkRouteServerPeerBfdConfiguration {
 public:
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBfdConfiguration() = default;
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBfdConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBfdConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The minimum interval, in milliseconds, between BFD control packets.</p>
   */
  inline int GetDuration() const { return m_duration; }
  inline bool DurationHasBeenSet() const { return m_durationHasBeenSet; }
  inline void SetDuration(int value) {
    m_durationHasBeenSet = true;
    m_duration = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBfdConfiguration& WithDuration(int value) {
    SetDuration(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of consecutive BFD control packets that can be missed before the
   * peer is considered unavailable.</p>
   */
  inline int GetMultiplier() const { return m_multiplier; }
  inline bool MultiplierHasBeenSet() const { return m_multiplierHasBeenSet; }
  inline void SetMultiplier(int value) {
    m_multiplierHasBeenSet = true;
    m_multiplier = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBfdConfiguration& WithMultiplier(int value) {
    SetMultiplier(value);
    return *this;
  }
  ///@}
 private:
  int m_duration{0};

  int m_multiplier{0};
  bool m_durationHasBeenSet = false;
  bool m_multiplierHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
