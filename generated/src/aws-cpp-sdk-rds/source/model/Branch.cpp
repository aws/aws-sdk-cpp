/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/Branch.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

Branch::Branch(const XmlNode& xmlNode) { *this = xmlNode; }

Branch& Branch::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode branchArnNode = resultNode.FirstChild("BranchArn");
    if (!branchArnNode.IsNull()) {
      m_branchArn = Aws::Utils::Xml::DecodeEscapedXmlText(branchArnNode.GetText());
      m_branchArnHasBeenSet = true;
    }
    XmlNode branchCreateTimeNode = resultNode.FirstChild("BranchCreateTime");
    if (!branchCreateTimeNode.IsNull()) {
      m_branchCreateTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(branchCreateTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_branchCreateTimeHasBeenSet = true;
    }
    XmlNode branchExpiryTimeNode = resultNode.FirstChild("BranchExpiryTime");
    if (!branchExpiryTimeNode.IsNull()) {
      m_branchExpiryTime =
          DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(branchExpiryTimeNode.GetText()).c_str()).c_str(),
                   Aws::Utils::DateFormat::ISO_8601);
      m_branchExpiryTimeHasBeenSet = true;
    }
    XmlNode branchNameNode = resultNode.FirstChild("BranchName");
    if (!branchNameNode.IsNull()) {
      m_branchName = Aws::Utils::Xml::DecodeEscapedXmlText(branchNameNode.GetText());
      m_branchNameHasBeenSet = true;
    }
    XmlNode branchResourceIdNode = resultNode.FirstChild("BranchResourceId");
    if (!branchResourceIdNode.IsNull()) {
      m_branchResourceId = Aws::Utils::Xml::DecodeEscapedXmlText(branchResourceIdNode.GetText());
      m_branchResourceIdHasBeenSet = true;
    }
    XmlNode dBClusterParameterGroupNode = resultNode.FirstChild("DBClusterParameterGroup");
    if (!dBClusterParameterGroupNode.IsNull()) {
      m_dBClusterParameterGroup = Aws::Utils::Xml::DecodeEscapedXmlText(dBClusterParameterGroupNode.GetText());
      m_dBClusterParameterGroupHasBeenSet = true;
    }
    XmlNode dBSubnetGroupNode = resultNode.FirstChild("DBSubnetGroup");
    if (!dBSubnetGroupNode.IsNull()) {
      m_dBSubnetGroup = Aws::Utils::Xml::DecodeEscapedXmlText(dBSubnetGroupNode.GetText());
      m_dBSubnetGroupHasBeenSet = true;
    }
    XmlNode endpointNode = resultNode.FirstChild("Endpoint");
    if (!endpointNode.IsNull()) {
      m_endpoint = Aws::Utils::Xml::DecodeEscapedXmlText(endpointNode.GetText());
      m_endpointHasBeenSet = true;
    }
    XmlNode engineNode = resultNode.FirstChild("Engine");
    if (!engineNode.IsNull()) {
      m_engine = Aws::Utils::Xml::DecodeEscapedXmlText(engineNode.GetText());
      m_engineHasBeenSet = true;
    }
    XmlNode engineVersionNode = resultNode.FirstChild("EngineVersion");
    if (!engineVersionNode.IsNull()) {
      m_engineVersion = Aws::Utils::Xml::DecodeEscapedXmlText(engineVersionNode.GetText());
      m_engineVersionHasBeenSet = true;
    }
    XmlNode httpEndpointEnabledNode = resultNode.FirstChild("HttpEndpointEnabled");
    if (!httpEndpointEnabledNode.IsNull()) {
      m_httpEndpointEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(httpEndpointEnabledNode.GetText()).c_str()).c_str());
      m_httpEndpointEnabledHasBeenSet = true;
    }
    XmlNode iAMDatabaseAuthenticationEnabledNode = resultNode.FirstChild("IAMDatabaseAuthenticationEnabled");
    if (!iAMDatabaseAuthenticationEnabledNode.IsNull()) {
      m_iAMDatabaseAuthenticationEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(iAMDatabaseAuthenticationEnabledNode.GetText()).c_str()).c_str());
      m_iAMDatabaseAuthenticationEnabledHasBeenSet = true;
    }
    XmlNode internetAccessGatewayEnabledNode = resultNode.FirstChild("InternetAccessGatewayEnabled");
    if (!internetAccessGatewayEnabledNode.IsNull()) {
      m_internetAccessGatewayEnabled = StringUtils::ConvertToBool(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(internetAccessGatewayEnabledNode.GetText()).c_str()).c_str());
      m_internetAccessGatewayEnabledHasBeenSet = true;
    }
    XmlNode portNode = resultNode.FirstChild("Port");
    if (!portNode.IsNull()) {
      m_port = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(portNode.GetText()).c_str()).c_str());
      m_portHasBeenSet = true;
    }
    XmlNode rootArnNode = resultNode.FirstChild("RootArn");
    if (!rootArnNode.IsNull()) {
      m_rootArn = Aws::Utils::Xml::DecodeEscapedXmlText(rootArnNode.GetText());
      m_rootArnHasBeenSet = true;
    }
    XmlNode scalingConfigurationNode = resultNode.FirstChild("ScalingConfiguration");
    if (!scalingConfigurationNode.IsNull()) {
      m_scalingConfiguration = scalingConfigurationNode;
      m_scalingConfigurationHasBeenSet = true;
    }
    XmlNode sourceArnNode = resultNode.FirstChild("SourceArn");
    if (!sourceArnNode.IsNull()) {
      m_sourceArn = Aws::Utils::Xml::DecodeEscapedXmlText(sourceArnNode.GetText());
      m_sourceArnHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = BranchStatusMapper::GetBranchStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode tagListNode = resultNode.FirstChild("TagList");
    if (!tagListNode.IsNull()) {
      XmlNode tagListMember = tagListNode.FirstChild("Tag");
      m_tagListHasBeenSet = !tagListMember.IsNull();
      while (!tagListMember.IsNull()) {
        m_tagList.push_back(tagListMember);
        tagListMember = tagListMember.NextNode("Tag");
      }

      m_tagListHasBeenSet = true;
    }
    XmlNode ttlSecondsNode = resultNode.FirstChild("TtlSeconds");
    if (!ttlSecondsNode.IsNull()) {
      m_ttlSeconds =
          StringUtils::ConvertToInt64(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(ttlSecondsNode.GetText()).c_str()).c_str());
      m_ttlSecondsHasBeenSet = true;
    }
    XmlNode vpcSecurityGroupsNode = resultNode.FirstChild("VpcSecurityGroups");
    if (!vpcSecurityGroupsNode.IsNull()) {
      XmlNode vpcSecurityGroupsMember = vpcSecurityGroupsNode.FirstChild("VpcSecurityGroupMembership");
      m_vpcSecurityGroupsHasBeenSet = !vpcSecurityGroupsMember.IsNull();
      while (!vpcSecurityGroupsMember.IsNull()) {
        m_vpcSecurityGroups.push_back(vpcSecurityGroupsMember);
        vpcSecurityGroupsMember = vpcSecurityGroupsMember.NextNode("VpcSecurityGroupMembership");
      }

      m_vpcSecurityGroupsHasBeenSet = true;
    }
  }

  return *this;
}

void Branch::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_branchArnHasBeenSet) {
    oStream << location << index << locationValue << ".BranchArn=" << StringUtils::URLEncode(m_branchArn.c_str()) << "&";
  }

  if (m_branchCreateTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".BranchCreateTime=" << StringUtils::URLEncode(m_branchCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }

  if (m_branchExpiryTimeHasBeenSet) {
    oStream << location << index << locationValue
            << ".BranchExpiryTime=" << StringUtils::URLEncode(m_branchExpiryTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }

  if (m_branchNameHasBeenSet) {
    oStream << location << index << locationValue << ".BranchName=" << StringUtils::URLEncode(m_branchName.c_str()) << "&";
  }

  if (m_branchResourceIdHasBeenSet) {
    oStream << location << index << locationValue << ".BranchResourceId=" << StringUtils::URLEncode(m_branchResourceId.c_str()) << "&";
  }

  if (m_dBClusterParameterGroupHasBeenSet) {
    oStream << location << index << locationValue
            << ".DBClusterParameterGroup=" << StringUtils::URLEncode(m_dBClusterParameterGroup.c_str()) << "&";
  }

  if (m_dBSubnetGroupHasBeenSet) {
    oStream << location << index << locationValue << ".DBSubnetGroup=" << StringUtils::URLEncode(m_dBSubnetGroup.c_str()) << "&";
  }

  if (m_endpointHasBeenSet) {
    oStream << location << index << locationValue << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }

  if (m_engineHasBeenSet) {
    oStream << location << index << locationValue << ".Engine=" << StringUtils::URLEncode(m_engine.c_str()) << "&";
  }

  if (m_engineVersionHasBeenSet) {
    oStream << location << index << locationValue << ".EngineVersion=" << StringUtils::URLEncode(m_engineVersion.c_str()) << "&";
  }

  if (m_httpEndpointEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".HttpEndpointEnabled=" << std::boolalpha << m_httpEndpointEnabled << "&";
  }

  if (m_iAMDatabaseAuthenticationEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".IAMDatabaseAuthenticationEnabled=" << std::boolalpha
            << m_iAMDatabaseAuthenticationEnabled << "&";
  }

  if (m_internetAccessGatewayEnabledHasBeenSet) {
    oStream << location << index << locationValue << ".InternetAccessGatewayEnabled=" << std::boolalpha << m_internetAccessGatewayEnabled
            << "&";
  }

  if (m_portHasBeenSet) {
    oStream << location << index << locationValue << ".Port=" << m_port << "&";
  }

  if (m_rootArnHasBeenSet) {
    oStream << location << index << locationValue << ".RootArn=" << StringUtils::URLEncode(m_rootArn.c_str()) << "&";
  }

  if (m_scalingConfigurationHasBeenSet) {
    Aws::StringStream scalingConfigurationLocationAndMemberSs;
    scalingConfigurationLocationAndMemberSs << location << index << locationValue << ".ScalingConfiguration";
    m_scalingConfiguration.OutputToStream(oStream, scalingConfigurationLocationAndMemberSs.str().c_str());
  }

  if (m_sourceArnHasBeenSet) {
    oStream << location << index << locationValue << ".SourceArn=" << StringUtils::URLEncode(m_sourceArn.c_str()) << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(BranchStatusMapper::GetNameForBranchStatus(m_status)) << "&";
  }

  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << index << locationValue << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }

  if (m_ttlSecondsHasBeenSet) {
    oStream << location << index << locationValue << ".TtlSeconds=" << m_ttlSeconds << "&";
  }

  if (m_vpcSecurityGroupsHasBeenSet) {
    unsigned vpcSecurityGroupsIdx = 1;
    for (auto& item : m_vpcSecurityGroups) {
      Aws::StringStream vpcSecurityGroupsSs;
      vpcSecurityGroupsSs << location << index << locationValue << ".VpcSecurityGroups.VpcSecurityGroupMembership."
                          << vpcSecurityGroupsIdx++;
      item.OutputToStream(oStream, vpcSecurityGroupsSs.str().c_str());
    }
  }
}

void Branch::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_branchArnHasBeenSet) {
    oStream << location << ".BranchArn=" << StringUtils::URLEncode(m_branchArn.c_str()) << "&";
  }
  if (m_branchCreateTimeHasBeenSet) {
    oStream << location
            << ".BranchCreateTime=" << StringUtils::URLEncode(m_branchCreateTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_branchExpiryTimeHasBeenSet) {
    oStream << location
            << ".BranchExpiryTime=" << StringUtils::URLEncode(m_branchExpiryTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_branchNameHasBeenSet) {
    oStream << location << ".BranchName=" << StringUtils::URLEncode(m_branchName.c_str()) << "&";
  }
  if (m_branchResourceIdHasBeenSet) {
    oStream << location << ".BranchResourceId=" << StringUtils::URLEncode(m_branchResourceId.c_str()) << "&";
  }
  if (m_dBClusterParameterGroupHasBeenSet) {
    oStream << location << ".DBClusterParameterGroup=" << StringUtils::URLEncode(m_dBClusterParameterGroup.c_str()) << "&";
  }
  if (m_dBSubnetGroupHasBeenSet) {
    oStream << location << ".DBSubnetGroup=" << StringUtils::URLEncode(m_dBSubnetGroup.c_str()) << "&";
  }
  if (m_endpointHasBeenSet) {
    oStream << location << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }
  if (m_engineHasBeenSet) {
    oStream << location << ".Engine=" << StringUtils::URLEncode(m_engine.c_str()) << "&";
  }
  if (m_engineVersionHasBeenSet) {
    oStream << location << ".EngineVersion=" << StringUtils::URLEncode(m_engineVersion.c_str()) << "&";
  }
  if (m_httpEndpointEnabledHasBeenSet) {
    oStream << location << ".HttpEndpointEnabled=" << std::boolalpha << m_httpEndpointEnabled << "&";
  }
  if (m_iAMDatabaseAuthenticationEnabledHasBeenSet) {
    oStream << location << ".IAMDatabaseAuthenticationEnabled=" << std::boolalpha << m_iAMDatabaseAuthenticationEnabled << "&";
  }
  if (m_internetAccessGatewayEnabledHasBeenSet) {
    oStream << location << ".InternetAccessGatewayEnabled=" << std::boolalpha << m_internetAccessGatewayEnabled << "&";
  }
  if (m_portHasBeenSet) {
    oStream << location << ".Port=" << m_port << "&";
  }
  if (m_rootArnHasBeenSet) {
    oStream << location << ".RootArn=" << StringUtils::URLEncode(m_rootArn.c_str()) << "&";
  }
  if (m_scalingConfigurationHasBeenSet) {
    Aws::String scalingConfigurationLocationAndMember(location);
    scalingConfigurationLocationAndMember += ".ScalingConfiguration";
    m_scalingConfiguration.OutputToStream(oStream, scalingConfigurationLocationAndMember.c_str());
  }
  if (m_sourceArnHasBeenSet) {
    oStream << location << ".SourceArn=" << StringUtils::URLEncode(m_sourceArn.c_str()) << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(BranchStatusMapper::GetNameForBranchStatus(m_status)) << "&";
  }
  if (m_tagListHasBeenSet) {
    unsigned tagListIdx = 1;
    for (auto& item : m_tagList) {
      Aws::StringStream tagListSs;
      tagListSs << location << ".TagList.Tag." << tagListIdx++;
      item.OutputToStream(oStream, tagListSs.str().c_str());
    }
  }
  if (m_ttlSecondsHasBeenSet) {
    oStream << location << ".TtlSeconds=" << m_ttlSeconds << "&";
  }
  if (m_vpcSecurityGroupsHasBeenSet) {
    unsigned vpcSecurityGroupsIdx = 1;
    for (auto& item : m_vpcSecurityGroups) {
      Aws::StringStream vpcSecurityGroupsSs;
      vpcSecurityGroupsSs << location << ".VpcSecurityGroups.VpcSecurityGroupMembership." << vpcSecurityGroupsIdx++;
      item.OutputToStream(oStream, vpcSecurityGroupsSs.str().c_str());
    }
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
