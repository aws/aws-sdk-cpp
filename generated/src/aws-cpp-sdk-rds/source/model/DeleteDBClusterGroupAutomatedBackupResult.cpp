/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DeleteDBClusterGroupAutomatedBackupResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteDBClusterGroupAutomatedBackupResult::DeleteDBClusterGroupAutomatedBackupResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteDBClusterGroupAutomatedBackupResult& DeleteDBClusterGroupAutomatedBackupResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteDBClusterGroupAutomatedBackupResult")) {
    resultNode = rootNode.FirstChild("DeleteDBClusterGroupAutomatedBackupResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupAutomatedBackupNode = resultNode.FirstChild("DBClusterGroupAutomatedBackup");
    if (!dBClusterGroupAutomatedBackupNode.IsNull()) {
      m_dBClusterGroupAutomatedBackup = dBClusterGroupAutomatedBackupNode;
      m_dBClusterGroupAutomatedBackupHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DeleteDBClusterGroupAutomatedBackupResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
