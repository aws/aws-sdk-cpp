/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DescribeDataGroupRestoreWindowsResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DescribeDataGroupRestoreWindowsResult::DescribeDataGroupRestoreWindowsResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DescribeDataGroupRestoreWindowsResult& DescribeDataGroupRestoreWindowsResult::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DescribeDataGroupRestoreWindowsResult")) {
    resultNode = rootNode.FirstChild("DescribeDataGroupRestoreWindowsResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dataGroupRestoreWindowsNode = resultNode.FirstChild("DataGroupRestoreWindows");
    if (!dataGroupRestoreWindowsNode.IsNull()) {
      XmlNode dataGroupRestoreWindowsMember = dataGroupRestoreWindowsNode.FirstChild("DataGroupRestoreWindow");
      m_dataGroupRestoreWindowsHasBeenSet = !dataGroupRestoreWindowsMember.IsNull();
      while (!dataGroupRestoreWindowsMember.IsNull()) {
        m_dataGroupRestoreWindows.push_back(dataGroupRestoreWindowsMember);
        dataGroupRestoreWindowsMember = dataGroupRestoreWindowsMember.NextNode("DataGroupRestoreWindow");
      }

      m_dataGroupRestoreWindowsHasBeenSet = true;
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
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DescribeDataGroupRestoreWindowsResult",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
