/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRouteTable.h>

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
class DeleteVirtualEdgeNetworkGatewayRouteTableResponse {
 public:
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRouteTableResponse() = default;
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRouteTableResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API DeleteVirtualEdgeNetworkGatewayRouteTableResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the virtual edge network gateway route table.</p>
   */
  inline const VirtualEdgeNetworkGatewayRouteTable& GetVirtualEdgeNetworkGatewayRouteTable() const {
    return m_virtualEdgeNetworkGatewayRouteTable;
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableT = VirtualEdgeNetworkGatewayRouteTable>
  void SetVirtualEdgeNetworkGatewayRouteTable(VirtualEdgeNetworkGatewayRouteTableT&& value) {
    m_virtualEdgeNetworkGatewayRouteTableHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRouteTable = std::forward<VirtualEdgeNetworkGatewayRouteTableT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRouteTableT = VirtualEdgeNetworkGatewayRouteTable>
  DeleteVirtualEdgeNetworkGatewayRouteTableResponse& WithVirtualEdgeNetworkGatewayRouteTable(VirtualEdgeNetworkGatewayRouteTableT&& value) {
    SetVirtualEdgeNetworkGatewayRouteTable(std::forward<VirtualEdgeNetworkGatewayRouteTableT>(value));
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
  DeleteVirtualEdgeNetworkGatewayRouteTableResponse& WithClientToken(ClientTokenT&& value) {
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
  DeleteVirtualEdgeNetworkGatewayRouteTableResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VirtualEdgeNetworkGatewayRouteTable m_virtualEdgeNetworkGatewayRouteTable;

  Aws::String m_clientToken;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayRouteTableHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
