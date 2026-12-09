/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudformation/model/GetTypePolicyResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>

#include <utility>

using namespace Aws::CloudFormation::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

GetTypePolicyResult::GetTypePolicyResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

GetTypePolicyResult& GetTypePolicyResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "GetTypePolicyResult")) {
    resultNode = rootNode.FirstChild("GetTypePolicyResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode policyDocumentNode = resultNode.FirstChild("PolicyDocument");
    if (!policyDocumentNode.IsNull()) {
      m_policyDocument = Aws::Utils::Xml::DecodeEscapedXmlText(policyDocumentNode.GetText());
      m_policyDocumentHasBeenSet = true;
    }
    XmlNode organizationIdNode = resultNode.FirstChild("OrganizationId");
    if (!organizationIdNode.IsNull()) {
      m_organizationId = Aws::Utils::Xml::DecodeEscapedXmlText(organizationIdNode.GetText());
      m_organizationIdHasBeenSet = true;
    }
    XmlNode ownerAccountIdNode = resultNode.FirstChild("OwnerAccountId");
    if (!ownerAccountIdNode.IsNull()) {
      m_ownerAccountId = Aws::Utils::Xml::DecodeEscapedXmlText(ownerAccountIdNode.GetText());
      m_ownerAccountIdHasBeenSet = true;
    }
    XmlNode updatedAtNode = resultNode.FirstChild("UpdatedAt");
    if (!updatedAtNode.IsNull()) {
      m_updatedAt = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(updatedAtNode.GetText()).c_str()).c_str(),
                             Aws::Utils::DateFormat::ISO_8601);
      m_updatedAtHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::CloudFormation::Model::GetTypePolicyResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
