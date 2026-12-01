/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/CreateWorkloadIdentityProviderResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

CreateWorkloadIdentityProviderResult::CreateWorkloadIdentityProviderResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

CreateWorkloadIdentityProviderResult& CreateWorkloadIdentityProviderResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "CreateWorkloadIdentityProviderResult")) {
    resultNode = rootNode.FirstChild("CreateWorkloadIdentityProviderResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode arnNode = resultNode.FirstChild("Arn");
    if (!arnNode.IsNull()) {
      m_arn = Aws::Utils::Xml::DecodeEscapedXmlText(arnNode.GetText());
      m_arnHasBeenSet = true;
    }
    XmlNode resourceScopeNode = resultNode.FirstChild("ResourceScope");
    if (!resourceScopeNode.IsNull()) {
      m_resourceScope = WorkloadIdentityProviderScopeTypeMapper::GetWorkloadIdentityProviderScopeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(resourceScopeNode.GetText()).c_str()));
      m_resourceScopeHasBeenSet = true;
    }
    XmlNode providerNameNode = resultNode.FirstChild("ProviderName");
    if (!providerNameNode.IsNull()) {
      m_providerName = Aws::Utils::Xml::DecodeEscapedXmlText(providerNameNode.GetText());
      m_providerNameHasBeenSet = true;
    }
    XmlNode providerIdNode = resultNode.FirstChild("ProviderId");
    if (!providerIdNode.IsNull()) {
      m_providerId = Aws::Utils::Xml::DecodeEscapedXmlText(providerIdNode.GetText());
      m_providerIdHasBeenSet = true;
    }
    XmlNode descriptionNode = resultNode.FirstChild("Description");
    if (!descriptionNode.IsNull()) {
      m_description = Aws::Utils::Xml::DecodeEscapedXmlText(descriptionNode.GetText());
      m_descriptionHasBeenSet = true;
    }
    XmlNode schemeNode = resultNode.FirstChild("Scheme");
    if (!schemeNode.IsNull()) {
      m_scheme = WorkloadIdentityProviderSchemeTypeMapper::GetWorkloadIdentityProviderSchemeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(schemeNode.GetText()).c_str()));
      m_schemeHasBeenSet = true;
    }
    XmlNode workloadIdentityDomainNode = resultNode.FirstChild("WorkloadIdentityDomain");
    if (!workloadIdentityDomainNode.IsNull()) {
      m_workloadIdentityDomain = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityDomainNode.GetText());
      m_workloadIdentityDomainHasBeenSet = true;
    }
    XmlNode outboundSignersNode = resultNode.FirstChild("OutboundSigners");
    if (!outboundSignersNode.IsNull()) {
      m_outboundSigners = outboundSignersNode;
      m_outboundSignersHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::CreateWorkloadIdentityProviderResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
