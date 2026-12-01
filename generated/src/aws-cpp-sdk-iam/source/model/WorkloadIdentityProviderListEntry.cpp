/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityProviderListEntry.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityProviderListEntry::WorkloadIdentityProviderListEntry(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityProviderListEntry& WorkloadIdentityProviderListEntry::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode arnNode = resultNode.FirstChild("Arn");
    if (!arnNode.IsNull()) {
      m_arn = Aws::Utils::Xml::DecodeEscapedXmlText(arnNode.GetText());
      m_arnHasBeenSet = true;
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
    XmlNode resourceScopeNode = resultNode.FirstChild("ResourceScope");
    if (!resourceScopeNode.IsNull()) {
      m_resourceScope = WorkloadIdentityProviderScopeTypeMapper::GetWorkloadIdentityProviderScopeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(resourceScopeNode.GetText()).c_str()));
      m_resourceScopeHasBeenSet = true;
    }
    XmlNode schemeNode = resultNode.FirstChild("Scheme");
    if (!schemeNode.IsNull()) {
      m_scheme = WorkloadIdentityProviderSchemeTypeMapper::GetWorkloadIdentityProviderSchemeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(schemeNode.GetText()).c_str()));
      m_schemeHasBeenSet = true;
    }
    XmlNode descriptionNode = resultNode.FirstChild("Description");
    if (!descriptionNode.IsNull()) {
      m_description = Aws::Utils::Xml::DecodeEscapedXmlText(descriptionNode.GetText());
      m_descriptionHasBeenSet = true;
    }
    XmlNode workloadIdentityDomainNode = resultNode.FirstChild("WorkloadIdentityDomain");
    if (!workloadIdentityDomainNode.IsNull()) {
      m_workloadIdentityDomain = Aws::Utils::Xml::DecodeEscapedXmlText(workloadIdentityDomainNode.GetText());
      m_workloadIdentityDomainHasBeenSet = true;
    }
    XmlNode createDateNode = resultNode.FirstChild("CreateDate");
    if (!createDateNode.IsNull()) {
      m_createDate = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(createDateNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_createDateHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityProviderListEntry::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                       const char* locationValue) const {
  if (m_arnHasBeenSet) {
    oStream << location << index << locationValue << ".Arn=" << StringUtils::URLEncode(m_arn.c_str()) << "&";
  }

  if (m_providerNameHasBeenSet) {
    oStream << location << index << locationValue << ".ProviderName=" << StringUtils::URLEncode(m_providerName.c_str()) << "&";
  }

  if (m_providerIdHasBeenSet) {
    oStream << location << index << locationValue << ".ProviderId=" << StringUtils::URLEncode(m_providerId.c_str()) << "&";
  }

  if (m_resourceScopeHasBeenSet) {
    oStream << location << index << locationValue << ".ResourceScope="
            << StringUtils::URLEncode(WorkloadIdentityProviderScopeTypeMapper::GetNameForWorkloadIdentityProviderScopeType(m_resourceScope))
            << "&";
  }

  if (m_schemeHasBeenSet) {
    oStream << location << index << locationValue << ".Scheme="
            << StringUtils::URLEncode(WorkloadIdentityProviderSchemeTypeMapper::GetNameForWorkloadIdentityProviderSchemeType(m_scheme))
            << "&";
  }

  if (m_descriptionHasBeenSet) {
    oStream << location << index << locationValue << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }

  if (m_workloadIdentityDomainHasBeenSet) {
    oStream << location << index << locationValue << ".WorkloadIdentityDomain=" << StringUtils::URLEncode(m_workloadIdentityDomain.c_str())
            << "&";
  }

  if (m_createDateHasBeenSet) {
    oStream << location << index << locationValue
            << ".CreateDate=" << StringUtils::URLEncode(m_createDate.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

void WorkloadIdentityProviderListEntry::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_arnHasBeenSet) {
    oStream << location << ".Arn=" << StringUtils::URLEncode(m_arn.c_str()) << "&";
  }
  if (m_providerNameHasBeenSet) {
    oStream << location << ".ProviderName=" << StringUtils::URLEncode(m_providerName.c_str()) << "&";
  }
  if (m_providerIdHasBeenSet) {
    oStream << location << ".ProviderId=" << StringUtils::URLEncode(m_providerId.c_str()) << "&";
  }
  if (m_resourceScopeHasBeenSet) {
    oStream << location << ".ResourceScope="
            << StringUtils::URLEncode(WorkloadIdentityProviderScopeTypeMapper::GetNameForWorkloadIdentityProviderScopeType(m_resourceScope))
            << "&";
  }
  if (m_schemeHasBeenSet) {
    oStream << location << ".Scheme="
            << StringUtils::URLEncode(WorkloadIdentityProviderSchemeTypeMapper::GetNameForWorkloadIdentityProviderSchemeType(m_scheme))
            << "&";
  }
  if (m_descriptionHasBeenSet) {
    oStream << location << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }
  if (m_workloadIdentityDomainHasBeenSet) {
    oStream << location << ".WorkloadIdentityDomain=" << StringUtils::URLEncode(m_workloadIdentityDomain.c_str()) << "&";
  }
  if (m_createDateHasBeenSet) {
    oStream << location << ".CreateDate=" << StringUtils::URLEncode(m_createDate.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
