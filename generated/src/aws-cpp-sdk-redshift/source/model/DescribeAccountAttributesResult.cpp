/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/redshift/model/DescribeAccountAttributesResult.h>

#include <utility>

using namespace Aws::Redshift::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeAccountAttributesResult::DescribeAccountAttributesResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

DescribeAccountAttributesResult& DescribeAccountAttributesResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeAccountAttributesResult")) {
    resultNode = rootNode.FirstChild("DescribeAccountAttributesResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode accountAttributesNode = resultNode.FirstChild("AccountAttributes");
    if (!accountAttributesNode.IsNull()) {
      XmlNode accountAttributesMember = accountAttributesNode.FirstChild("AccountAttribute");
      m_accountAttributesHasBeenSet = !accountAttributesMember.IsNull();
      while (!accountAttributesMember.IsNull()) {
        m_accountAttributes.push_back(accountAttributesMember);
        accountAttributesMember = accountAttributesMember.NextNode("AccountAttribute");
      }

      m_accountAttributesHasBeenSet = true;
    }
    XmlNode identityConfigurationNode = resultNode.FirstChild("IdentityConfiguration");
    if (!identityConfigurationNode.IsNull()) {
      m_identityConfiguration = identityConfigurationNode;
      m_identityConfigurationHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::Redshift::Model::DescribeAccountAttributesResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
