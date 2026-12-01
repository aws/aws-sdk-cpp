/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeerBfdConfigurationRequest.h>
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
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest">AWS
 * API Reference</a></p>
 */
class VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest {
 public:
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest() = default;
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The autonomous system number (ASN) of the peer. The ASN must be a private ASN
   * in the range 64512-65534 or 4200000000-4294967294.</p>
   */
  inline long long GetPeerAsn() const { return m_peerAsn; }
  inline bool PeerAsnHasBeenSet() const { return m_peerAsnHasBeenSet; }
  inline void SetPeerAsn(long long value) {
    m_peerAsnHasBeenSet = true;
    m_peerAsn = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest& WithPeerAsn(long long value) {
    SetPeerAsn(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The method used to detect whether the peer is available. The default is
   * <code>bgp-keepalive</code>.</p>
   */
  inline VirtualEdgeNetworkRouteServerPeerLivenessDetection GetPeerLivenessDetection() const { return m_peerLivenessDetection; }
  inline bool PeerLivenessDetectionHasBeenSet() const { return m_peerLivenessDetectionHasBeenSet; }
  inline void SetPeerLivenessDetection(VirtualEdgeNetworkRouteServerPeerLivenessDetection value) {
    m_peerLivenessDetectionHasBeenSet = true;
    m_peerLivenessDetection = value;
  }
  inline VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest& WithPeerLivenessDetection(
      VirtualEdgeNetworkRouteServerPeerLivenessDetection value) {
    SetPeerLivenessDetection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The BFD configuration for the peer. You can specify this only when
   * <code>PeerLivenessDetection</code> is <code>bfd</code>.</p>
   */
  inline const VirtualEdgeNetworkRouteServerPeerBfdConfigurationRequest& GetBfdConfiguration() const { return m_bfdConfiguration; }
  inline bool BfdConfigurationHasBeenSet() const { return m_bfdConfigurationHasBeenSet; }
  template <typename BfdConfigurationT = VirtualEdgeNetworkRouteServerPeerBfdConfigurationRequest>
  void SetBfdConfiguration(BfdConfigurationT&& value) {
    m_bfdConfigurationHasBeenSet = true;
    m_bfdConfiguration = std::forward<BfdConfigurationT>(value);
  }
  template <typename BfdConfigurationT = VirtualEdgeNetworkRouteServerPeerBfdConfigurationRequest>
  VirtualEdgeNetworkRouteServerPeerBgpOptionsRequest& WithBfdConfiguration(BfdConfigurationT&& value) {
    SetBfdConfiguration(std::forward<BfdConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  long long m_peerAsn{0};

  VirtualEdgeNetworkRouteServerPeerLivenessDetection m_peerLivenessDetection{VirtualEdgeNetworkRouteServerPeerLivenessDetection::NOT_SET};

  VirtualEdgeNetworkRouteServerPeerBfdConfigurationRequest m_bfdConfiguration;
  bool m_peerAsnHasBeenSet = false;
  bool m_peerLivenessDetectionHasBeenSet = false;
  bool m_bfdConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
