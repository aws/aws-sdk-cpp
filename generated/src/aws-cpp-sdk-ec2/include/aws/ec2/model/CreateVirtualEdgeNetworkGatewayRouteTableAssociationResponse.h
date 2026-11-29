/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTableAssociation.h>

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
class CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse() = default;
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the virtual edge network gateway route table
   * association.</p>
   */
  inline const VirtualEdgeNetworkGatewayRouteTableAssociation& GetVirtualEdgeNetworkGatewayRouteTableAssociation() const {
    return m_virtualEdgeNetworkGatewayRouteTableAssociation;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationT = VirtualEdgeNetworkGatewayRouteTableAssociation>
  void SetVirtualEdgeNetworkGatewayRouteTableAssociation(VirtualEdgeNetworkGatewayRouteTableAssociationT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableAssociationHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTableAssociation = std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableAssociationT = VirtualEdgeNetworkGatewayRouteTableAssociation>
  CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse& WithVirtualEdgeNetworkGatewayRouteTableAssociation(
      VirtualEdgeNetworkGatewayRouteTableAssociationT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTableAssociation(std::forward<VirtualEdgeNetworkGatewayRouteTableAssociationT>(value));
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
  CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse& WithClientToken(ClientTokenT&& value) {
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
  CreateVirtualEdgeNetworkGatewayRouteTableAssociationResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VirtualEdgeNetworkGatewayRouteTableAssociation m_virtualEdgeNetworkGatewayRouteTableAssociation;

  Aws::String m_clientToken;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayRouteTableAssociationHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
