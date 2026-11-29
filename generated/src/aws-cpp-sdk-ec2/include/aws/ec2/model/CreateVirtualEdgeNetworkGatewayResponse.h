/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/VirtualEdgeNetworkGateway.h>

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
class CreateVirtualEdgeNetworkGatewayResponse {
 public:
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayResponse() = default;
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API CreateVirtualEdgeNetworkGatewayResponse& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>Information about the virtual edge network gateway.</p>
   */
  inline const VirtualEdgeNetworkGateway& GetVirtualEdgeNetworkGateway() const { return m_virtualEdgeNetworkGateway; }
  template <typename VirtualEdgeNetworkGatewayT = VirtualEdgeNetworkGateway>
  void SetVirtualEdgeNetworkGateway(VirtualEdgeNetworkGatewayT&& value) {
    m_virtualEdgeNetworkGatewayHasBeenSet = true;
    m_virtualEdgeNetworkGateway = std::forward<VirtualEdgeNetworkGatewayT>(value);
  }
  template <typename VirtualEdgeNetworkGatewayT = VirtualEdgeNetworkGateway>
  CreateVirtualEdgeNetworkGatewayResponse& WithVirtualEdgeNetworkGateway(VirtualEdgeNetworkGatewayT&& value) {
    SetVirtualEdgeNetworkGateway(std::forward<VirtualEdgeNetworkGatewayT>(value));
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
  CreateVirtualEdgeNetworkGatewayResponse& WithClientToken(ClientTokenT&& value) {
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
  CreateVirtualEdgeNetworkGatewayResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VirtualEdgeNetworkGateway m_virtualEdgeNetworkGateway;

  Aws::String m_clientToken;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_virtualEdgeNetworkGatewayHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
