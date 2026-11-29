/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/ResponseMetadata.h>
#include <aws/ec2/model/TransitGatewayAttachment.h>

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
class RejectTransitGatewaySseConnectAttachmentResponse {
 public:
  AWS_EC2_API RejectTransitGatewaySseConnectAttachmentResponse() = default;
  AWS_EC2_API RejectTransitGatewaySseConnectAttachmentResponse(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_EC2_API RejectTransitGatewaySseConnectAttachmentResponse& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The SSE Connect attachment that you rejected, including its state.</p>
   */
  inline const TransitGatewayAttachment& GetTransitGatewayAttachment() const { return m_transitGatewayAttachment; }
  template <typename TransitGatewayAttachmentT = TransitGatewayAttachment>
  void SetTransitGatewayAttachment(TransitGatewayAttachmentT&& value) {
    m_transitGatewayAttachmentHasBeenSet = true;
    m_transitGatewayAttachment = std::forward<TransitGatewayAttachmentT>(value);
  }
  template <typename TransitGatewayAttachmentT = TransitGatewayAttachment>
  RejectTransitGatewaySseConnectAttachmentResponse& WithTransitGatewayAttachment(TransitGatewayAttachmentT&& value) {
    SetTransitGatewayAttachment(std::forward<TransitGatewayAttachmentT>(value));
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
  RejectTransitGatewaySseConnectAttachmentResponse& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  TransitGatewayAttachment m_transitGatewayAttachment;

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_transitGatewayAttachmentHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
