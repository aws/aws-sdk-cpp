/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkRouteServerPeer.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {
class CreateVirtualEdgeNetworkRouteServerPeerResponse {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkRouteServerPeerResponse() = default;
  AWS_EC2_API CreateVirtualEdgeNetworkRouteServerPeerResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API CreateVirtualEdgeNetworkRouteServerPeerResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the route server peer.</p>
   */
  inline const VirtualEdgeNetworkRouteServerPeer& GetVirtualEdgeNetworkRouteServerPeer() const {
    return m_virtualEdgeNetworkRouteServerPeer;
  }
  template <typename VirtualEdgeNetworkRouteServerPeerT = VirtualEdgeNetworkRouteServerPeer>
  void SetVirtualEdgeNetworkRouteServerPeer(VirtualEdgeNetworkRouteServerPeerT&& value) {
    m_virtualEdgeNetworkRouteServerPeerHasBeenSet = true;
    m_virtualEdgeNetworkRouteServerPeer = std::forward<VirtualEdgeNetworkRouteServerPeerT>(value);
  }
  template <typename VirtualEdgeNetworkRouteServerPeerT = VirtualEdgeNetworkRouteServerPeer>
  CreateVirtualEdgeNetworkRouteServerPeerResponse& WithVirtualEdgeNetworkRouteServerPeer(VirtualEdgeNetworkRouteServerPeerT&& value) {
    SetVirtualEdgeNetworkRouteServerPeer(std::forward<VirtualEdgeNetworkRouteServerPeerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Unique, case-sensitive identifier to ensure the idempotency of the request.
   * Only returned if a client token was provided in the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateVirtualEdgeNetworkRouteServerPeerResponse& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  CreateVirtualEdgeNetworkRouteServerPeerResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VirtualEdgeNetworkRouteServerPeer m_virtualEdgeNetworkRouteServerPeer;

  Aws::String m_clientToken;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkRouteServerPeerHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
