/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/RoutingEndpointConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

RoutingEndpointConfiguration::RoutingEndpointConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

RoutingEndpointConfiguration& RoutingEndpointConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode vpcSubnetIdsNode = resultNode.FirstChild("VpcSubnetIds");
    if (!vpcSubnetIdsNode.IsNull()) {
      XmlNode vpcSubnetIdsMember = vpcSubnetIdsNode.FirstChild("SubnetIdentifier");
      m_vpcSubnetIdsHasBeenSet = !vpcSubnetIdsMember.IsNull();
      while (!vpcSubnetIdsMember.IsNull()) {
        m_vpcSubnetIds.push_back(vpcSubnetIdsMember.GetText());
        vpcSubnetIdsMember = vpcSubnetIdsMember.NextNode("SubnetIdentifier");
      }

      m_vpcSubnetIdsHasBeenSet = true;
    }
    XmlNode vpcSecurityGroupIdsNode = resultNode.FirstChild("VpcSecurityGroupIds");
    if (!vpcSecurityGroupIdsNode.IsNull()) {
      XmlNode vpcSecurityGroupIdsMember = vpcSecurityGroupIdsNode.FirstChild("VpcSecurityGroupId");
      m_vpcSecurityGroupIdsHasBeenSet = !vpcSecurityGroupIdsMember.IsNull();
      while (!vpcSecurityGroupIdsMember.IsNull()) {
        m_vpcSecurityGroupIds.push_back(vpcSecurityGroupIdsMember.GetText());
        vpcSecurityGroupIdsMember = vpcSecurityGroupIdsMember.NextNode("VpcSecurityGroupId");
      }

      m_vpcSecurityGroupIdsHasBeenSet = true;
    }
    XmlNode networkTypeNode = resultNode.FirstChild("NetworkType");
    if (!networkTypeNode.IsNull()) {
      m_networkType = EndpointNetworkTypeMapper::GetEndpointNetworkTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(networkTypeNode.GetText()).c_str()));
      m_networkTypeHasBeenSet = true;
    }
    XmlNode parametersNode = resultNode.FirstChild("Parameters");

    if (!parametersNode.IsNull()) {
      XmlNode parametersEntry = parametersNode.FirstChild("entry");
      m_parametersHasBeenSet = !parametersEntry.IsNull();
      while (!parametersEntry.IsNull()) {
        XmlNode keyNode = parametersEntry.FirstChild("key");
        XmlNode valueNode = parametersEntry.FirstChild("value");
        m_parameters[keyNode.GetText()] = valueNode.GetText();
        parametersEntry = parametersEntry.NextNode("entry");
      }

      m_parametersHasBeenSet = true;
    }
  }

  return *this;
}

void RoutingEndpointConfiguration::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                  const char* locationValue) const {
  if (m_vpcSubnetIdsHasBeenSet) {
    unsigned vpcSubnetIdsIdx = 1;
    for (auto& item : m_vpcSubnetIds) {
      oStream << location << index << locationValue << ".VpcSubnetIds.SubnetIdentifier." << vpcSubnetIdsIdx++ << "="
              << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }

  if (m_vpcSecurityGroupIdsHasBeenSet) {
    unsigned vpcSecurityGroupIdsIdx = 1;
    for (auto& item : m_vpcSecurityGroupIds) {
      oStream << location << index << locationValue << ".VpcSecurityGroupIds.VpcSecurityGroupId." << vpcSecurityGroupIdsIdx++ << "="
              << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }

  if (m_networkTypeHasBeenSet) {
    oStream << location << index << locationValue
            << ".NetworkType=" << StringUtils::URLEncode(EndpointNetworkTypeMapper::GetNameForEndpointNetworkType(m_networkType)) << "&";
  }

  if (m_parametersHasBeenSet) {
    unsigned parametersIdx = 1;
    for (auto& item : m_parameters) {
      oStream << location << index << locationValue << ".Parameters.entry." << parametersIdx
              << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      oStream << location << index << locationValue << ".Parameters.entry." << parametersIdx
              << ".value=" << StringUtils::URLEncode(item.second.c_str()) << "&";
      parametersIdx++;
    }
  }
}

void RoutingEndpointConfiguration::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_vpcSubnetIdsHasBeenSet) {
    unsigned vpcSubnetIdsIdx = 1;
    for (auto& item : m_vpcSubnetIds) {
      oStream << location << ".VpcSubnetIds.SubnetIdentifier." << vpcSubnetIdsIdx++ << "=" << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }
  if (m_vpcSecurityGroupIdsHasBeenSet) {
    unsigned vpcSecurityGroupIdsIdx = 1;
    for (auto& item : m_vpcSecurityGroupIds) {
      oStream << location << ".VpcSecurityGroupIds.VpcSecurityGroupId." << vpcSecurityGroupIdsIdx++ << "="
              << StringUtils::URLEncode(item.c_str()) << "&";
    }
  }
  if (m_networkTypeHasBeenSet) {
    oStream << location
            << ".NetworkType=" << StringUtils::URLEncode(EndpointNetworkTypeMapper::GetNameForEndpointNetworkType(m_networkType)) << "&";
  }
  if (m_parametersHasBeenSet) {
    unsigned parametersIdx = 1;
    for (auto& item : m_parameters) {
      oStream << location << ".Parameters.entry." << parametersIdx << ".key=" << StringUtils::URLEncode(item.first.c_str()) << "&";
      oStream << location << ".Parameters.entry." << parametersIdx << ".value=" << StringUtils::URLEncode(item.second.c_str()) << "&";
      parametersIdx++;
    }
  }
}

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
