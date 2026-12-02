/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/DeleteVirtualEdgeNetworkGatewayRouteTableResponse.h>

#include <utility>

using namespace Aws::EC2::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteVirtualEdgeNetworkGatewayRouteTableResponse::DeleteVirtualEdgeNetworkGatewayRouteTableResponse(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteVirtualEdgeNetworkGatewayRouteTableResponse& DeleteVirtualEdgeNetworkGatewayRouteTableResponse::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteVirtualEdgeNetworkGatewayRouteTableResponse")) {
    resultNode = rootNode.FirstChild("DeleteVirtualEdgeNetworkGatewayRouteTableResponse");
  }

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkGatewayRouteTableNode = resultNode.FirstChild("virtualEdgeNetworkGatewayRouteTable");
    if (!virtualEdgeNetworkGatewayRouteTableNode.IsNull()) {
      m_virtualEdgeNetworkGatewayRouteTable = virtualEdgeNetworkGatewayRouteTableNode;
      m_virtualEdgeNetworkGatewayRouteTableHasBeenSet = true;
    }
    XmlNode clientTokenNode = resultNode.FirstChild("clientToken");
    if (!clientTokenNode.IsNull()) {
      m_clientToken = Aws::Utils::Xml::DecodeEscapedXmlText(clientTokenNode.GetText());
      m_clientTokenHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode requestIdNode = rootNode.FirstChild("requestId");
    if (!requestIdNode.IsNull()) {
      m_responseMetadata.SetRequestId(StringUtils::Trim(requestIdNode.GetText().c_str()));
      m_responseMetadataHasBeenSet = true;
    }
    AWS_LOGSTREAM_DEBUG("Aws::EC2::Model::DeleteVirtualEdgeNetworkGatewayRouteTableResponse",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
