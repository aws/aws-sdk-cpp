/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/DeleteDBClusterGroupSnapshotResult.h>

#include <utility>

using namespace Aws::RDS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

DeleteDBClusterGroupSnapshotResult::DeleteDBClusterGroupSnapshotResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

DeleteDBClusterGroupSnapshotResult& DeleteDBClusterGroupSnapshotResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "DeleteDBClusterGroupSnapshotResult")) {
    resultNode = rootNode.FirstChild("DeleteDBClusterGroupSnapshotResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode dBClusterGroupSnapshotNode = resultNode.FirstChild("DBClusterGroupSnapshot");
    if (!dBClusterGroupSnapshotNode.IsNull()) {
      m_dBClusterGroupSnapshot = dBClusterGroupSnapshotNode;
      m_dBClusterGroupSnapshotHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::RDS::Model::DeleteDBClusterGroupSnapshotResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
