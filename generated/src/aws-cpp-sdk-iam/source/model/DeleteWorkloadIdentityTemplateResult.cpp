/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/DeleteWorkloadIdentityTemplateResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteWorkloadIdentityTemplateResult::DeleteWorkloadIdentityTemplateResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteWorkloadIdentityTemplateResult& DeleteWorkloadIdentityTemplateResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteWorkloadIdentityTemplateResult")) {
    resultNode = rootNode.FirstChild("DeleteWorkloadIdentityTemplateResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode workloadIdentityTemplateArnNode = resultNode.FirstChild("WorkloadIdentityTemplateArn");
    if (!workloadIdentityTemplateArnNode.IsNull()) {
      m_workloadIdentityTemplateArn = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityTemplateArnNode.GetText());
      m_workloadIdentityTemplateArnHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = WorkloadIdentityTemplateDeletionStatusTypeMapper::GetWorkloadIdentityTemplateDeletionStatusTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::DeleteWorkloadIdentityTemplateResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
