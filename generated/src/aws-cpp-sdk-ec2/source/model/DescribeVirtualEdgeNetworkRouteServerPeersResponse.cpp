/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkRouteServerPeersResponse.h>

#include <utility>

using namespace Aws::EC2::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeVirtualEdgeNetworkRouteServerPeersResponse::DescribeVirtualEdgeNetworkRouteServerPeersResponse(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DescribeVirtualEdgeNetworkRouteServerPeersResponse& DescribeVirtualEdgeNetworkRouteServerPeersResponse::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeVirtualEdgeNetworkRouteServerPeersResponse")) {
    resultNode = rootNode.FirstChild("DescribeVirtualEdgeNetworkRouteServerPeersResponse");
  }

  if (!resultNode.IsNull()) {
    XmlNode virtualEdgeNetworkRouteServerPeersNode = resultNode.FirstChild("virtualEdgeNetworkRouteServerPeerSet");
    if (!virtualEdgeNetworkRouteServerPeersNode.IsNull()) {
      XmlNode virtualEdgeNetworkRouteServerPeersMember = virtualEdgeNetworkRouteServerPeersNode.FirstChild("item");
      m_virtualEdgeNetworkRouteServerPeersHasBeenSet = !virtualEdgeNetworkRouteServerPeersMember.IsNull();
      while (!virtualEdgeNetworkRouteServerPeersMember.IsNull()) {
        m_virtualEdgeNetworkRouteServerPeers.push_back(virtualEdgeNetworkRouteServerPeersMember);
        virtualEdgeNetworkRouteServerPeersMember = virtualEdgeNetworkRouteServerPeersMember.NextNode("item");
      }

      m_virtualEdgeNetworkRouteServerPeersHasBeenSet = true;
    }
    XmlNode nextTokenNode = resultNode.FirstChild("nextToken");
    if (!nextTokenNode.IsNull()) {
      m_nextToken = Aws::Utils::Xml::DecodeEscapedXmlText(nextTokenNode.GetText());
      m_nextTokenHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode requestIdNode = rootNode.FirstChild("requestId");
    if (!requestIdNode.IsNull()) {
      m_responseMetadata.SetRequestId(StringUtils::Trim(requestIdNode.GetText().c_str()));
      m_responseMetadataHasBeenSet = true;
    }
    AWS_LOGSTREAM_DEBUG("Aws::EC2::Model::DescribeVirtualEdgeNetworkRouteServerPeersResponse",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
