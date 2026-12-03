/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/sts/model/GetTrustBundlesResult.h>

#include <utility>

using namespace Aws::STS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

GetTrustBundlesResult::GetTrustBundlesResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

GetTrustBundlesResult& GetTrustBundlesResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "GetTrustBundlesResult")) {
    resultNode = rootNode.FirstChild("GetTrustBundlesResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode trustBundlesNode = resultNode.FirstChild("TrustBundles");
    if (!trustBundlesNode.IsNull()) {
      XmlNode trustBundlesMember = trustBundlesNode.FirstChild("member");
      m_trustBundlesHasBeenSet = !trustBundlesMember.IsNull();
      while (!trustBundlesMember.IsNull()) {
        m_trustBundles.push_back(trustBundlesMember);
        trustBundlesMember = trustBundlesMember.NextNode("member");
      }

      m_trustBundlesHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::STS::Model::GetTrustBundlesResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
