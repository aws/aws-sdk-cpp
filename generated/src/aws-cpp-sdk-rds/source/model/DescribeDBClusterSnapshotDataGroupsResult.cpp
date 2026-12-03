/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDBClusterSnapshotDataGroupsResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDBClusterSnapshotDataGroupsResult::DescribeDBClusterSnapshotDataGroupsResult(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DescribeDBClusterSnapshotDataGroupsResult& DescribeDBClusterSnapshotDataGroupsResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDBClusterSnapshotDataGroupsResult")) {
    resultNode = rootNode.FirstChild("DescribeDBClusterSnapshotDataGroupsResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterSnapshotDataGroupsNode = resultNode.FirstChild("DBClusterSnapshotDataGroups");
    if (!dBClusterSnapshotDataGroupsNode.IsNull()) {
      XmlNode dBClusterSnapshotDataGroupsMember = dBClusterSnapshotDataGroupsNode.FirstChild("DBClusterSnapshotDataGroup");
      m_dBClusterSnapshotDataGroupsHasBeenSet = !dBClusterSnapshotDataGroupsMember.IsNull();
      while (!dBClusterSnapshotDataGroupsMember.IsNull()) {
        m_dBClusterSnapshotDataGroups.push_back(dBClusterSnapshotDataGroupsMember);
        dBClusterSnapshotDataGroupsMember = dBClusterSnapshotDataGroupsMember.NextNode("DBClusterSnapshotDataGroup");
      }

      m_dBClusterSnapshotDataGroupsHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDBClusterSnapshotDataGroupsResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
