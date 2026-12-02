/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDataGroupsResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDataGroupsResult::DescribeDataGroupsResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

DescribeDataGroupsResult& DescribeDataGroupsResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDataGroupsResult")) {
    resultNode = rootNode.FirstChild("DescribeDataGroupsResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dataGroupsNode = resultNode.FirstChild("DataGroups");
    if (!dataGroupsNode.IsNull()) {
      XmlNode dataGroupsMember = dataGroupsNode.FirstChild("DataGroup");
      m_dataGroupsHasBeenSet = !dataGroupsMember.IsNull();
      while (!dataGroupsMember.IsNull()) {
        m_dataGroups.push_back(dataGroupsMember);
        dataGroupsMember = dataGroupsMember.NextNode("DataGroup");
      }

      m_dataGroupsHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDataGroupsResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
