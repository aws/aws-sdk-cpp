/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/DeleteWorkloadIdentityProviderOutboundSignerResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteWorkloadIdentityProviderOutboundSignerResult::DeleteWorkloadIdentityProviderOutboundSignerResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteWorkloadIdentityProviderOutboundSignerResult& DeleteWorkloadIdentityProviderOutboundSignerResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteWorkloadIdentityProviderOutboundSignerResult")) {
    resultNode = rootNode.FirstChild("DeleteWorkloadIdentityProviderOutboundSignerResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode workloadIdentityProviderArnNode = resultNode.FirstChild("WorkloadIdentityProviderArn");
    if (!workloadIdentityProviderArnNode.IsNull()) {
      m_workloadIdentityProviderArn = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityProviderArnNode.GetText());
      m_workloadIdentityProviderArnHasBeenSet = true;
    }
    XmlNode outboundSignerNode = resultNode.FirstChild("OutboundSigner");
    if (!outboundSignerNode.IsNull()) {
      m_outboundSigner = outboundSignerNode;
      m_outboundSignerHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = WorkloadIdentityOutboundSignerDeletionStatusTypeMapper::GetWorkloadIdentityOutboundSignerDeletionStatusTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::DeleteWorkloadIdentityProviderOutboundSignerResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
