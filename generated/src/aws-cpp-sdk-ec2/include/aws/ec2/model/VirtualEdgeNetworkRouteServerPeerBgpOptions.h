/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBfdConfiguration.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerLivenessDetection.h>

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
 * <p>Describes the BGP options for a virtual edge network route server
 * peer.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkRouteServerPeerBgpOptions">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkRouteServerPeerBgpOptions {
 public:
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptions() = default;
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptions(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptions& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The autonomous system number (ASN) of the peer.</p>
   */
  inline long long GetPeerAsn() const { return m_peerAsn; }
  inline bool PeerAsnHasBeenSet() const { return m_peerAsnHasBeenSet; }
  inline void SetPeerAsn(long long value) {
    m_peerAsnHasBeenSet = true;
    m_peerAsn = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBgpOptions& WithPeerAsn(long long value) {
    SetPeerAsn(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The method used to detect whether the peer is available.</p>
   */
  inline VirtualEdgeNetworkRouteServerPeerLivenessDetection GetPeerLivenessDetection() const { return m_peerLivenessDetection; }
  inline bool PeerLivenessDetectionHasBeenSet() const { return m_peerLivenessDetectionHasBeenSet; }
  inline void SetPeerLivenessDetection(VirtualEdgeNetworkRouteServerPeerLivenessDetection value) {
    m_peerLivenessDetectionHasBeenSet = true;
    m_peerLivenessDetection = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBgpOptions& WithPeerLivenessDetection(VirtualEdgeNetworkRouteServerPeerLivenessDetection value) {
    SetPeerLivenessDetection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BFD configuration for the peer.</p>
   */
  inline const VirtualEdgeNetworkRouteServerPeerBfdConfiguration& GetBfdConfiguration() const { return m_bfdConfiguration; }
  inline bool BfdConfigurationHasBeenSet() const { return m_bfdConfigurationHasBeenSet; }
  template <typename BfdConfigurationT = VirtualEdgeNetworkRouteServerPeerBfdConfiguration>
  void SetBfdConfiguration(BfdConfigurationT&& value) {
    m_bfdConfigurationHasBeenSet = true;
    m_bfdConfiguration = std::forward<BfdConfigurationT>(value);
  }
  template <typename BfdConfigurationT = VirtualEdgeNetworkRouteServerPeerBfdConfiguration>
  VirtualEdgeNetworkRouteServerPeerBgpOptions& WithBfdConfiguration(BfdConfigurationT&& value) {
    SetBfdConfiguration(std::forward<BfdConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  long long m_peerAsn{0};

  VirtualEdgeNetworkRouteServerPeerLivenessDetection m_peerLivenessDetection{VirtualEdgeNetworkRouteServerPeerLivenessDetection::NOT_SET};

  VirtualEdgeNetworkRouteServerPeerBfdConfiguration m_bfdConfiguration;
  bool m_peerAsnHasBeenSet = false;
  bool m_peerLivenessDetectionHasBeenSet = false;
  bool m_bfdConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
