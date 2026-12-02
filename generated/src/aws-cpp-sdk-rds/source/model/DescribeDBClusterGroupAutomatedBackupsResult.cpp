/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDBClusterGroupAutomatedBackupsResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDBClusterGroupAutomatedBackupsResult::DescribeDBClusterGroupAutomatedBackupsResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DescribeDBClusterGroupAutomatedBackupsResult& DescribeDBClusterGroupAutomatedBackupsResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDBClusterGroupAutomatedBackupsResult")) {
    resultNode = rootNode.FirstChild("DescribeDBClusterGroupAutomatedBackupsResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupAutomatedBackupsNode = resultNode.FirstChild("DBClusterGroupAutomatedBackups");
    if (!dBClusterGroupAutomatedBackupsNode.IsNull()) {
      XmlNode dBClusterGroupAutomatedBackupsMember = dBClusterGroupAutomatedBackupsNode.FirstChild("DBClusterGroupAutomatedBackup");
      m_dBClusterGroupAutomatedBackupsHasBeenSet = !dBClusterGroupAutomatedBackupsMember.IsNull();
      while (!dBClusterGroupAutomatedBackupsMember.IsNull()) {
        m_dBClusterGroupAutomatedBackups.push_back(dBClusterGroupAutomatedBackupsMember);
        dBClusterGroupAutomatedBackupsMember = dBClusterGroupAutomatedBackupsMember.NextNode("DBClusterGroupAutomatedBackup");
      }

      m_dBClusterGroupAutomatedBackupsHasBeenSet = true;
    }
    XmlNode markerNode = resultNode.FirstChild("Marker");
    if (!markerNode.IsNull()) {
      m_marker = Aws::Utils::Xml::DecodeEscapedXmlText(markerNode.GetText());
      m_markerHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDBClusterGroupAutomatedBackupsResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
