/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayRoute.h>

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
class CreateVirtualEdgeNetworkGatewayRoutesResponse {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRoutesResponse() = default;
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRoutesResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayRoutesResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the routes that were created.</p>
   */
  inline const Aws::Vector<VirtualEdgeNetworkGatewayRoute>& GetVirtualEdgeNetworkGatewayRoutes() const {
    return m_virtualEdgeNetworkGatewayRoutes;
  }
  template <typename VirtualEdgeNetworkGatewayRoutesT = Aws::Vector<VirtualEdgeNetworkGatewayRoute>>
  void SetVirtualEdgeNetworkGatewayRoutes(VirtualEdgeNetworkGatewayRoutesT&& value) {
    m_virtualEdgeNetworkGatewayRoutesHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRoutes = std::forward<VirtualEdgeNetworkGatewayRoutesT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayRoutesT = Aws::Vector<VirtualEdgeNetworkGatewayRoute>>
  CreateVirtualEdgeNetworkGatewayRoutesResponse& WithVirtualEdgeNetworkGatewayRoutes(VirtualEdgeNetworkGatewayRoutesT&& value) {
    SetVirtualEdgeNetworkGatewayRoutes(std::forward<VirtualEdgeNetworkGatewayRoutesT>(value));
    return *this;
  }
  template <typename VirtualEdgeNetworkGatewayRoutesT = VirtualEdgeNetworkGatewayRoute>
  CreateVirtualEdgeNetworkGatewayRoutesResponse& AddVirtualEdgeNetworkGatewayRoutes(VirtualEdgeNetworkGatewayRoutesT&& value) {
    m_virtualEdgeNetworkGatewayRoutesHasBeenSet = true;
    m_virtualEdgeNetworkGatewayRoutes.emplace_back(std::forward<VirtualEdgeNetworkGatewayRoutesT>(value));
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
  CreateVirtualEdgeNetworkGatewayRoutesResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<VirtualEdgeNetworkGatewayRoute> m_virtualEdgeNetworkGatewayRoutes;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayRoutesHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
