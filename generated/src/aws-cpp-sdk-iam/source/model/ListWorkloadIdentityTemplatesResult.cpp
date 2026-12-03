/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/ListWorkloadIdentityTemplatesResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

ListWorkloadIdentityTemplatesResult::ListWorkloadIdentityTemplatesResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

ListWorkloadIdentityTemplatesResult& ListWorkloadIdentityTemplatesResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "ListWorkloadIdentityTemplatesResult")) {
    resultNode = rootNode.FirstChild("ListWorkloadIdentityTemplatesResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode workloadIdentityTemplatesNode = resultNode.FirstChild("WorkloadIdentityTemplates");
    if (!workloadIdentityTemplatesNode.IsNull()) {
      XmlNode workloadIdentityTemplatesMember = workloadIdentityTemplatesNode.FirstChild("member");
      m_workloadIdentityTemplatesHasBeenSet = !workloadIdentityTemplatesMember.IsNull();
      while (!workloadIdentityTemplatesMember.IsNull()) {
        m_workloadIdentityTemplates.push_back(workloadIdentityTemplatesMember);
        workloadIdentityTemplatesMember = workloadIdentityTemplatesMember.NextNode("member");
      }

      m_workloadIdentityTemplatesHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::ListWorkloadIdentityTemplatesResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
