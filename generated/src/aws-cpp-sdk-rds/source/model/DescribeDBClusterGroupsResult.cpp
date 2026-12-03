/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDBClusterGroupsResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDBClusterGroupsResult::DescribeDBClusterGroupsResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

DescribeDBClusterGroupsResult& DescribeDBClusterGroupsResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDBClusterGroupsResult")) {
    resultNode = rootNode.FirstChild("DescribeDBClusterGroupsResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupsNode = resultNode.FirstChild("DBClusterGroups");
    if (!dBClusterGroupsNode.IsNull()) {
      XmlNode dBClusterGroupsMember = dBClusterGroupsNode.FirstChild("DBClusterGroup");
      m_dBClusterGroupsHasBeenSet = !dBClusterGroupsMember.IsNull();
      while (!dBClusterGroupsMember.IsNull()) {
        m_dBClusterGroups.push_back(dBClusterGroupsMember);
        dBClusterGroupsMember = dBClusterGroupsMember.NextNode("DBClusterGroup");
      }

      m_dBClusterGroupsHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDBClusterGroupsResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
