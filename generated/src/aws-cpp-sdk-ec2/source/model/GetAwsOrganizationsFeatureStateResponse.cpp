/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/GetAwsOrganizationsFeatureStateResponse.h>

#include <utility>

using namespace Aws::EC2::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

GetAwsOrganizationsFeatureStateResponse::GetAwsOrganizationsFeatureStateResponse(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  *this = result;
}

GetAwsOrganizationsFeatureStateResponse& GetAwsOrganizationsFeatureStateResponse::operator=(
    const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "GetAwsOrganizationsFeatureStateResponse")) {
    resultNode = rootNode.FirstChild("GetAwsOrganizationsFeatureStateResponse");
  }

  if (!resultNode.IsNull()) {
    XmlNode featureNode = resultNode.FirstChild("feature");
    if (!featureNode.IsNull()) {
      m_feature = AwsOrganizationsFeatureMapper::GetAwsOrganizationsFeatureForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(featureNode.GetText()).c_str()));
      m_featureHasBeenSet = true;
    }
    XmlNode stateNode = resultNode.FirstChild("state");
    if (!stateNode.IsNull()) {
      m_state = AwsOrganizationsFeatureStateValueMapper::GetAwsOrganizationsFeatureStateValueForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(stateNode.GetText()).c_str()));
      m_stateHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode requestIdNode = rootNode.FirstChild("requestId");
    if (!requestIdNode.IsNull()) {
      m_responseMetadata.SetRequestId(StringUtils::Trim(requestIdNode.GetText().c_str()));
      m_responseMetadataHasBeenSet = true;
    }
    AWS_LOGSTREAM_DEBUG("Aws::EC2::Model::GetAwsOrganizationsFeatureStateResponse",
                        "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
