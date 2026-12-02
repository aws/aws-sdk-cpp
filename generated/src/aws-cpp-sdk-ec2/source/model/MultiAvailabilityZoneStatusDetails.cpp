/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/ec2/model/MultiAvailabilityZoneStatusDetails.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {

MultiAvailabilityZoneStatusDetails::MultiAvailabilityZoneStatusDetails(const XmlNode& xmlNode) { *this = xmlNode; }

MultiAvailabilityZoneStatusDetails& MultiAvailabilityZoneStatusDetails::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode replicationDataStateNode = resultNode.FirstChild("replicationDataState");
    if (!replicationDataStateNode.IsNull()) {
      m_replicationDataState = ReplicationDataStateMapper::GetReplicationDataStateForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(replicationDataStateNode.GetText()).c_str()));
      m_replicationDataStateHasBeenSet = true;
    }
    XmlNode failoverReadinessNode = resultNode.FirstChild("failoverReadiness");
    if (!failoverReadinessNode.IsNull()) {
      m_failoverReadiness = FailoverReadinessMapper::GetFailoverReadinessForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(failoverReadinessNode.GetText()).c_str()));
      m_failoverReadinessHasBeenSet = true;
    }
    XmlNode catchupProgressNode = resultNode.FirstChild("catchupProgress");
    if (!catchupProgressNode.IsNull()) {
      m_catchupProgress = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(catchupProgressNode.GetText()).c_str()).c_str());
      m_catchupProgressHasBeenSet = true;
    }
    XmlNode catchupTotalBytesNode = resultNode.FirstChild("catchupTotalBytes");
    if (!catchupTotalBytesNode.IsNull()) {
      m_catchupTotalBytes = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(catchupTotalBytesNode.GetText()).c_str()).c_str());
      m_catchupTotalBytesHasBeenSet = true;
    }
  }

  return *this;
}

void MultiAvailabilityZoneStatusDetails::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                        const char* locationValue) const {
  if (m_replicationDataStateHasBeenSet) {
    oStream << location << index << locationValue << ".ReplicationDataState="
            << StringUtils::URLEncode(ReplicationDataStateMapper::GetNameForReplicationDataState(m_replicationDataState)) << "&";
  }

  if (m_failoverReadinessHasBeenSet) {
    oStream << location << index << locationValue
            << ".FailoverReadiness=" << StringUtils::URLEncode(FailoverReadinessMapper::GetNameForFailoverReadiness(m_failoverReadiness))
            << "&";
  }

  if (m_catchupProgressHasBeenSet) {
    oStream << location << index << locationValue << ".CatchupProgress=" << m_catchupProgress << "&";
  }

  if (m_catchupTotalBytesHasBeenSet) {
    oStream << location << index << locationValue << ".CatchupTotalBytes=" << m_catchupTotalBytes << "&";
  }
}

void MultiAvailabilityZoneStatusDetails::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_replicationDataStateHasBeenSet) {
    oStream << location << ".ReplicationDataState="
            << StringUtils::URLEncode(ReplicationDataStateMapper::GetNameForReplicationDataState(m_replicationDataState)) << "&";
  }
  if (m_failoverReadinessHasBeenSet) {
    oStream << location
            << ".FailoverReadiness=" << StringUtils::URLEncode(FailoverReadinessMapper::GetNameForFailoverReadiness(m_failoverReadiness))
            << "&";
  }
  if (m_catchupProgressHasBeenSet) {
    oStream << location << ".CatchupProgress=" << m_catchupProgress << "&";
  }
  if (m_catchupTotalBytesHasBeenSet) {
    oStream << location << ".CatchupTotalBytes=" << m_catchupTotalBytes << "&";
  }
}

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
