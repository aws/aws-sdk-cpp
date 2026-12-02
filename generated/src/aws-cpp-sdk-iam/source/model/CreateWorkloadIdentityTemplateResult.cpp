/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/CreateWorkloadIdentityTemplateResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

CreateWorkloadIdentityTemplateResult::CreateWorkloadIdentityTemplateResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

CreateWorkloadIdentityTemplateResult& CreateWorkloadIdentityTemplateResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "CreateWorkloadIdentityTemplateResult")) {
    resultNode = rootNode.FirstChild("CreateWorkloadIdentityTemplateResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode nameNode = resultNode.FirstChild("Name");
    if (!nameNode.IsNull()) {
      m_name = Aws::Utils::Xml::DecodeEscapedXmlText(nameNode.GetText());
      m_nameHasBeenSet = true;
    }
    XmlNode templateIdNode = resultNode.FirstChild("TemplateId");
    if (!templateIdNode.IsNull()) {
      m_templateId = Aws::Utils::Xml::DecodeEscapedXmlText(templateIdNode.GetText());
      m_templateIdHasBeenSet = true;
    }
    XmlNode descriptionNode = resultNode.FirstChild("Description");
    if (!descriptionNode.IsNull()) {
      m_description = Aws::Utils::Xml::DecodeEscapedXmlText(descriptionNode.GetText());
      m_descriptionHasBeenSet = true;
    }
    XmlNode resourceScopeNode = resultNode.FirstChild("ResourceScope");
    if (!resourceScopeNode.IsNull()) {
      m_resourceScope = WorkloadIdentityResourceScopeTypeMapper::GetWorkloadIdentityResourceScopeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(resourceScopeNode.GetText()).c_str()));
      m_resourceScopeHasBeenSet = true;
    }
    XmlNode arnNode = resultNode.FirstChild("Arn");
    if (!arnNode.IsNull()) {
      m_arn = Aws::Utils::Xml::DecodeEscapedXmlText(arnNode.GetText());
      m_arnHasBeenSet = true;
    }
    XmlNode workloadIdentityProviderArnNode = resultNode.FirstChild("WorkloadIdentityProviderArn");
    if (!workloadIdentityProviderArnNode.IsNull()) {
      m_workloadIdentityProviderArn = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityProviderArnNode.GetText());
      m_workloadIdentityProviderArnHasBeenSet = true;
    }
    XmlNode pathPrefixNode = resultNode.FirstChild("PathPrefix");
    if (!pathPrefixNode.IsNull()) {
      m_pathPrefix = Aws::Utils::Xml::DecodeEscapedXmlText(pathPrefixNode.GetText());
      m_pathPrefixHasBeenSet = true;
    }
    XmlNode pathPatternNode = resultNode.FirstChild("PathPattern");
    if (!pathPatternNode.IsNull()) {
      m_pathPattern = Aws::Utils::Xml::DecodeEscapedXmlText(pathPatternNode.GetText());
      m_pathPatternHasBeenSet = true;
    }
    XmlNode attestationPolicyNode = resultNode.FirstChild("AttestationPolicy");
    if (!attestationPolicyNode.IsNull()) {
      m_attestationPolicy = Aws::Utils::Xml::DecodeEscapedXmlText(attestationPolicyNode.GetText());
      m_attestationPolicyHasBeenSet = true;
    }
    XmlNode tagsNode = resultNode.FirstChild("Tags");
    if (!tagsNode.IsNull()) {
      XmlNode tagsMember = tagsNode.FirstChild("member");
      m_tagsHasBeenSet = !tagsMember.IsNull();
      while (!tagsMember.IsNull()) {
        m_tags.push_back(tagsMember);
        tagsMember = tagsMember.NextNode("member");
      }

      m_tagsHasBeenSet = true;
    }
    XmlNode createDateNode = resultNode.FirstChild("CreateDate");
    if (!createDateNode.IsNull()) {
      m_createDate = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(createDateNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_createDateHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::CreateWorkloadIdentityTemplateResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
