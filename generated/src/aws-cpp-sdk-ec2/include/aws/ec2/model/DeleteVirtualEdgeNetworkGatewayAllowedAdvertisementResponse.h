/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisement.h>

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
class DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse() = default;
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the allowed advertisement.</p>
   */
  inline const VirtualEdgeNetworkGatewayAllowedAdvertisement& GetVirtualEdgeNetworkGatewayAllowedAdvertisement() const {
    return m_virtualEdgeNetworkGatewayAllowedAdvertisement;
  }
  template <typename VirtualEdgeNetworkGatewayAllowedAdvertisementT = VirtualEdgeNetworkGatewayAllowedAdvertisement>
  void SetVirtualEdgeNetworkGatewayAllowedAdvertisement(VirtualEdgeNetworkGatewayAllowedAdvertisementT&& value) {
    m_virtualEdgeNetworkGatewayAllowedAdvertisementHasBeenSet = true;
    m_virtualEdgeNetworkGatewayAllowedAdvertisement = std::forward<VirtualEdgeNetworkGatewayAllowedAdvertisementT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayAllowedAdvertisementT = VirtualEdgeNetworkGatewayAllowedAdvertisement>
  DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse& WithVirtualEdgeNetworkGatewayAllowedAdvertisement(
      VirtualEdgeNetworkGatewayAllowedAdvertisementT&& value) {
    SetVirtualEdgeNetworkGatewayAllowedAdvertisement(std::forward<VirtualEdgeNetworkGatewayAllowedAdvertisementT>(value));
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
  DeleteVirtualEdgeNetworkGatewayAllowedAdvertisementResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VirtualEdgeNetworkGatewayAllowedAdvertisement m_virtualEdgeNetworkGatewayAllowedAdvertisement;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayAllowedAdvertisementHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
