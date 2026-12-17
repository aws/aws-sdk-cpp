/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudfront/model/DomainResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace CloudFront {
namespace Model {

DomainResult::DomainResult(const XmlNode& xmlNode) { *this = xmlNode; }

DomainResult& DomainResult::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode domainNode = resultNode.FirstChild("Domain");
    if (!domainNode.IsNull()) {
      m_domain = Aws::Utils::Xml::DecodeEscapedXmlText(domainNode.GetText());
      m_domainHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = DomainStatusMapper::GetDomainStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode statusReasonCodeNode = resultNode.FirstChild("StatusReasonCode");
    if (!statusReasonCodeNode.IsNull()) {
      m_statusReasonCode = StatusReasonCodeMapper::GetStatusReasonCodeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusReasonCodeNode.GetText()).c_str()));
      m_statusReasonCodeHasBeenSet = true;
    }
    XmlNode statusReasonNode = resultNode.FirstChild("StatusReason");
    if (!statusReasonNode.IsNull()) {
      m_statusReason = Aws::Utils::Xml::DecodeEscapedXmlText(statusReasonNode.GetText());
      m_statusReasonHasBeenSet = true;
    }
    XmlNode serveOnNode = resultNode.FirstChild("ServeOn");
    if (!serveOnNode.IsNull()) {
      m_serveOn = ServeOnMapper::GetServeOnForName(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(serveOnNode.GetText()).c_str()));
      m_serveOnHasBeenSet = true;
    }
  }

  return *this;
}

void DomainResult::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_domainHasBeenSet) {
    XmlNode domainNode = parentNode.CreateChildElement("Domain");
    domainNode.SetText(m_domain);
  }

  if (m_statusHasBeenSet) {
    XmlNode statusNode = parentNode.CreateChildElement("Status");
    statusNode.SetText(DomainStatusMapper::GetNameForDomainStatus(m_status));
  }

  if (m_statusReasonCodeHasBeenSet) {
    XmlNode statusReasonCodeNode = parentNode.CreateChildElement("StatusReasonCode");
    statusReasonCodeNode.SetText(StatusReasonCodeMapper::GetNameForStatusReasonCode(m_statusReasonCode));
  }

  if (m_statusReasonHasBeenSet) {
    XmlNode statusReasonNode = parentNode.CreateChildElement("StatusReason");
    statusReasonNode.SetText(m_statusReason);
  }

  if (m_serveOnHasBeenSet) {
    XmlNode serveOnNode = parentNode.CreateChildElement("ServeOn");
    serveOnNode.SetText(ServeOnMapper::GetNameForServeOn(m_serveOn));
  }
}

}  // namespace Model
}  // namespace CloudFront
}  // namespace Aws
