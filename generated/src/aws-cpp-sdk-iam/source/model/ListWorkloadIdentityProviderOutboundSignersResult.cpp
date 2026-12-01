/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/ListWorkloadIdentityProviderOutboundSignersResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

ListWorkloadIdentityProviderOutboundSignersResult::ListWorkloadIdentityProviderOutboundSignersResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

ListWorkloadIdentityProviderOutboundSignersResult& ListWorkloadIdentityProviderOutboundSignersResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "ListWorkloadIdentityProviderOutboundSignersResult")) {
    resultNode = rootNode.FirstChild("ListWorkloadIdentityProviderOutboundSignersResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode outboundSignersNode = resultNode.FirstChild("OutboundSigners");
    if (!outboundSignersNode.IsNull()) {
      XmlNode outboundSignersMember = outboundSignersNode.FirstChild("member");
      m_outboundSignersHasBeenSet = !outboundSignersMember.IsNull();
      while (!outboundSignersMember.IsNull()) {
        m_outboundSigners.push_back(outboundSignersMember);
        outboundSignersMember = outboundSignersMember.NextNode("member");
      }

      m_outboundSignersHasBeenSet = true;
    }
    XmlNode isTruncatedNode = resultNode.FirstChild("IsTruncated");
    if (!isTruncatedNode.IsNull()) {
      m_isTruncated =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(isTruncatedNode.GetText()).c_str()).c_str());
      m_isTruncatedHasBeenSet = true;
    }
    XmlNode markerNode = resultNode.FirstChild("Marker");
    if (!markerNode.IsNull()) {
      m_marker = Aws::Utils::Xml::DecodeEscapedXmlText(markerNode.GetText());
      m_markerHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::ListWorkloadIdentityProviderOutboundSignersResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
