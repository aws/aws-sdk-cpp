/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/WorkloadIdentityTemplateSummary.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace IAM {
namespace Model {

WorkloadIdentityTemplateSummary::WorkloadIdentityTemplateSummary(const XmlNode& xmlNode) { *this = xmlNode; }

WorkloadIdentityTemplateSummary& WorkloadIdentityTemplateSummary::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode nameNode = resultNode.FirstChild("Name");
    if (!nameNode.IsNull()) {
      m_name = Aws::Utils::Xml::DecodeEscapedXmlText(nameNode.GetText());
      m_nameHasBeenSet = true;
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
    XmlNode resourceScopeNode = resultNode.FirstChild("ResourceScope");
    if (!resourceScopeNode.IsNull()) {
      m_resourceScope = WorkloadIdentityResourceScopeTypeMapper::GetWorkloadIdentityResourceScopeTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(resourceScopeNode.GetText()).c_str()));
      m_resourceScopeHasBeenSet = true;
    }
    XmlNode descriptionNode = resultNode.FirstChild("Description");
    if (!descriptionNode.IsNull()) {
      m_description = Aws::Utils::Xml::DecodeEscapedXmlText(descriptionNode.GetText());
      m_descriptionHasBeenSet = true;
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
    XmlNode createDateNode = resultNode.FirstChild("CreateDate");
    if (!createDateNode.IsNull()) {
      m_createDate = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(createDateNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_createDateHasBeenSet = true;
    }
  }

  return *this;
}

void WorkloadIdentityTemplateSummary::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                     const char* locationValue) const {
  if (m_nameHasBeenSet) {
    oStream << location << index << locationValue << ".Name=" << StringUtils::URLEncode(m_name.c_str()) << "&";
  }

  if (m_arnHasBeenSet) {
    oStream << location << index << locationValue << ".Arn=" << StringUtils::URLEncode(m_arn.c_str()) << "&";
  }

  if (m_workloadIdentityProviderArnHasBeenSet) {
    oStream << location << index << locationValue
            << ".WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_resourceScopeHasBeenSet) {
    oStream << location << index << locationValue << ".ResourceScope="
            << StringUtils::URLEncode(WorkloadIdentityResourceScopeTypeMapper::GetNameForWorkloadIdentityResourceScopeType(m_resourceScope))
            << "&";
  }

  if (m_descriptionHasBeenSet) {
    oStream << location << index << locationValue << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }

  if (m_pathPrefixHasBeenSet) {
    oStream << location << index << locationValue << ".PathPrefix=" << StringUtils::URLEncode(m_pathPrefix.c_str()) << "&";
  }

  if (m_pathPatternHasBeenSet) {
    oStream << location << index << locationValue << ".PathPattern=" << StringUtils::URLEncode(m_pathPattern.c_str()) << "&";
  }

  if (m_createDateHasBeenSet) {
    oStream << location << index << locationValue
            << ".CreateDate=" << StringUtils::URLEncode(m_createDate.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }
}

void WorkloadIdentityTemplateSummary::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_nameHasBeenSet) {
    oStream << location << ".Name=" << StringUtils::URLEncode(m_name.c_str()) << "&";
  }
  if (m_arnHasBeenSet) {
    oStream << location << ".Arn=" << StringUtils::URLEncode(m_arn.c_str()) << "&";
  }
  if (m_workloadIdentityProviderArnHasBeenSet) {
    oStream << location << ".WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }
  if (m_resourceScopeHasBeenSet) {
    oStream << location << ".ResourceScope="
            << StringUtils::URLEncode(WorkloadIdentityResourceScopeTypeMapper::GetNameForWorkloadIdentityResourceScopeType(m_resourceScope))
            << "&";
  }
  if (m_descriptionHasBeenSet) {
    oStream << location << ".Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }
  if (m_pathPrefixHasBeenSet) {
    oStream << location << ".PathPrefix=" << StringUtils::URLEncode(m_pathPrefix.c_str()) << "&";
  }
  if (m_pathPatternHasBeenSet) {
    oStream << location << ".PathPattern=" << StringUtils::URLEncode(m_pathPattern.c_str()) << "&";
  }
  if (m_createDateHasBeenSet) {
    oStream << location << ".CreateDate=" << StringUtils::URLEncode(m_createDate.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
}

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
