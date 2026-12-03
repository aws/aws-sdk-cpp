/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/iam/model/DeleteWorkloadIdentityProviderResult.h>

#include <utility>

using namespace Aws::IAM::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteWorkloadIdentityProviderResult::DeleteWorkloadIdentityProviderResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteWorkloadIdentityProviderResult& DeleteWorkloadIdentityProviderResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteWorkloadIdentityProviderResult")) {
    resultNode = rootNode.FirstChild("DeleteWorkloadIdentityProviderResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode deletionTaskIdNode = resultNode.FirstChild("DeletionTaskId");
    if (!deletionTaskIdNode.IsNull()) {
      m_deletionTaskId = Aws::Utils::Xml::DecodeEscapedXmlText(deletionTaskIdNode.GetText());
      m_deletionTaskIdHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::IAM::Model::DeleteWorkloadIdentityProviderResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
