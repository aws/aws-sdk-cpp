/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/GetWorkloadIdentityTemplateAttestationPolicyResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

GetWorkloadIdentityTemplateAttestationPolicyResult::GetWorkloadIdentityTemplateAttestationPolicyResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

GetWorkloadIdentityTemplateAttestationPolicyResult& GetWorkloadIdentityTemplateAttestationPolicyResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "GetWorkloadIdentityTemplateAttestationPolicyResult")) {
    resultNode = rootNode.FirstChild("GetWorkloadIdentityTemplateAttestationPolicyResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode workloadIdentityTemplateArnNode = resultNode.FirstChild("WorkloadIdentityTemplateArn");
    if (!workloadIdentityTemplateArnNode.IsNull()) {
      m_workloadIdentityTemplateArn = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityTemplateArnNode.GetText());
      m_workloadIdentityTemplateArnHasBeenSet = true;
    }
    XmlNode attestationPolicyNode = resultNode.FirstChild("AttestationPolicy");
    if (!attestationPolicyNode.IsNull()) {
      m_attestationPolicy = Aws::Utils::Xml::DecodeEscapedXmlText(attestationPolicyNode.GetText());
      m_attestationPolicyHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::GetWorkloadIdentityTemplateAttestationPolicyResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
