/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDBClusterGroupAutomatedBackupMembersResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDBClusterGroupAutomatedBackupMembersResult::DescribeDBClusterGroupAutomatedBackupMembersResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DescribeDBClusterGroupAutomatedBackupMembersResult& DescribeDBClusterGroupAutomatedBackupMembersResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDBClusterGroupAutomatedBackupMembersResult")) {
    resultNode = rootNode.FirstChild("DescribeDBClusterGroupAutomatedBackupMembersResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupAutomatedBackupMembersNode = resultNode.FirstChild("DBClusterGroupAutomatedBackupMembers");
    if (!dBClusterGroupAutomatedBackupMembersNode.IsNull()) {
      XmlNode dBClusterGroupAutomatedBackupMembersMember =
          dBClusterGroupAutomatedBackupMembersNode.FirstChild("DBClusterGroupAutomatedBackupMember");
      m_dBClusterGroupAutomatedBackupMembersHasBeenSet = !dBClusterGroupAutomatedBackupMembersMember.IsNull();
      while (!dBClusterGroupAutomatedBackupMembersMember.IsNull()) {
        m_dBClusterGroupAutomatedBackupMembers.push_back(dBClusterGroupAutomatedBackupMembersMember);
        dBClusterGroupAutomatedBackupMembersMember =
            dBClusterGroupAutomatedBackupMembersMember.NextNode("DBClusterGroupAutomatedBackupMember");
      }

      m_dBClusterGroupAutomatedBackupMembersHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDBClusterGroupAutomatedBackupMembersResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
