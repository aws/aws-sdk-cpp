/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/CreateVirtualEdgeNetworkRouteServerPeerResponse.h>

#include <utility>

using namespace Aws::EC2::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

CreateVirtualEdgeNetworkRouteServerPeerResponse::CreateVirtualEdgeNetworkRouteServerPeerResponse(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

CreateVirtualEdgeNetworkRouteServerPeerResponse& CreateVirtualEdgeNetworkRouteServerPeerResponse::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "CreateVirtualEdgeNetworkRouteServerPeerResponse")) {
    resultNode = rootNode.FirstChild("CreateVirtualEdgeNetworkRouteServerPeerResponse");
  }

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkRouteServerPeerNode = resultNode.FirstChild("virtualEdgeNetworkRouteServerPeer");
    if (!virtualEdgeNetworkRouteServerPeerNode.IsNull()) {
      m_virtualEdgeNetworkRouteServerPeer = virtualEdgeNetworkRouteServerPeerNode;
      m_virtualEdgeNetworkRouteServerPeerHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::EC2::Model::CreateVirtualEdgeNetworkRouteServerPeerResponse",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
