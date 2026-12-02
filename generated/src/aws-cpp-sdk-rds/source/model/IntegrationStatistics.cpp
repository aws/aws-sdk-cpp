/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/IntegrationStatistics.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

IntegrationStatistics::IntegrationStatistics(const XmlNode& xmlNode) { *this = xmlNode; }

IntegrationStatistics& IntegrationStatistics::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode replicationLagMillisecondsNode = resultNode.FirstChild("ReplicationLagMilliseconds");
    if (!replicationLagMillisecondsNode.IsNull()) {
      m_replicationLagMilliseconds = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(replicationLagMillisecondsNode.GetText()).c_str()).c_str());
      m_replicationLagMillisecondsHasBeenSet = true;
    }
    XmlNode tablesReplicatingNode = resultNode.FirstChild("TablesReplicating");
    if (!tablesReplicatingNode.IsNull()) {
      m_tablesReplicating = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(tablesReplicatingNode.GetText()).c_str()).c_str());
      m_tablesReplicatingHasBeenSet = true;
    }
    XmlNode tablesErroredNode = resultNode.FirstChild("TablesErrored");
    if (!tablesErroredNode.IsNull()) {
      m_tablesErrored = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(tablesErroredNode.GetText()).c_str()).c_str());
      m_tablesErroredHasBeenSet = true;
    }
    XmlNode tablesDroppedNode = resultNode.FirstChild("TablesDropped");
    if (!tablesDroppedNode.IsNull()) {
      m_tablesDropped = StringUtils::ConvertToInt64(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(tablesDroppedNode.GetText()).c_str()).c_str());
      m_tablesDroppedHasBeenSet = true;
    }
  }

  return *this;
}

void IntegrationStatistics::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_replicationLagMillisecondsHasBeenSet) {
    oStream << location << index << locationValue << ".ReplicationLagMilliseconds=" << m_replicationLagMilliseconds << "&";
  }

  if (m_tablesReplicatingHasBeenSet) {
    oStream << location << index << locationValue << ".TablesReplicating=" << m_tablesReplicating << "&";
  }

  if (m_tablesErroredHasBeenSet) {
    oStream << location << index << locationValue << ".TablesErrored=" << m_tablesErrored << "&";
  }

  if (m_tablesDroppedHasBeenSet) {
    oStream << location << index << locationValue << ".TablesDropped=" << m_tablesDropped << "&";
  }
}

void IntegrationStatistics::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_replicationLagMillisecondsHasBeenSet) {
    oStream << location << ".ReplicationLagMilliseconds=" << m_replicationLagMilliseconds << "&";
  }
  if (m_tablesReplicatingHasBeenSet) {
    oStream << location << ".TablesReplicating=" << m_tablesReplicating << "&";
  }
  if (m_tablesErroredHasBeenSet) {
    oStream << location << ".TablesErrored=" << m_tablesErrored << "&";
  }
  if (m_tablesDroppedHasBeenSet) {
    oStream << location << ".TablesDropped=" << m_tablesDropped << "&";
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
