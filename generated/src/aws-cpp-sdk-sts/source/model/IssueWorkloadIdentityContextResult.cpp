/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/sts/model/IssueWorkloadIdentityContextResult.h>

#include <utility>

using namespace Aws::STS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

IssueWorkloadIdentityContextResult::IssueWorkloadIdentityContextResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

IssueWorkloadIdentityContextResult& IssueWorkloadIdentityContextResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "IssueWorkloadIdentityContextResult")) {
    resultNode = rootNode.FirstChild("IssueWorkloadIdentityContextResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode providedContextNode = resultNode.FirstChild("ProvidedContext");
    if (!providedContextNode.IsNull()) {
      m_providedContext = providedContextNode;
      m_providedContextHasBeenSet = true;
    }
    XmlNode subjectNode = resultNode.FirstChild("Subject");
    if (!subjectNode.IsNull()) {
      m_subject = Aws::Utils::Xml::DecodeEscapedXmlText(subjectNode.GetText());
      m_subjectHasBeenSet = true;
    }
    XmlNode audienceNode = resultNode.FirstChild("Audience");
    if (!audienceNode.IsNull()) {
      m_audience = Aws::Utils::Xml::DecodeEscapedXmlText(audienceNode.GetText());
      m_audienceHasBeenSet = true;
    }
    XmlNode expirationNode = resultNode.FirstChild("Expiration");
    if (!expirationNode.IsNull()) {
      m_expiration = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(expirationNode.GetText()).c_str()).c_str(),
                              Aws::Utils::DateFormat::ISO_8601);
      m_expirationHasBeenSet = true;
    }
    XmlNode sessionExpirationNode = resultNode.FirstChild("SessionExpiration");
    if (!sessionExpirationNode.IsNull()) {
      m_sessionExpiration =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(sessionExpirationNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_sessionExpirationHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::STS::Model::IssueWorkloadIdentityContextResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
