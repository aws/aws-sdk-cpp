/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/rds/model/RoutingEndpointConfigurationInfo.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {

RoutingEndpointConfigurationInfo::RoutingEndpointConfigurationInfo(const XmlNode& xmlNode) { *this = xmlNode; }

RoutingEndpointConfigurationInfo& RoutingEndpointConfigurationInfo::operator=(const XmlNode& xmlNode) {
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
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = RoutingEndpointStatusMapper::GetRoutingEndpointStatusForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText()).c_str()));
      m_statusHasBeenSet = true;
    }
    XmlNode endpointNode = resultNode.FirstChild("Endpoint");
    if (!endpointNode.IsNull()) {
      m_endpoint = Aws::Utils::Xml::DecodeEscapedXmlText(endpointNode.GetText());
      m_endpointHasBeenSet = true;
    }
    XmlNode readerEndpointNode = resultNode.FirstChild("ReaderEndpoint");
    if (!readerEndpointNode.IsNull()) {
      m_readerEndpoint = Aws::Utils::Xml::DecodeEscapedXmlText(readerEndpointNode.GetText());
      m_readerEndpointHasBeenSet = true;
    }
    XmlNode portNode = resultNode.FirstChild("Port");
    if (!portNode.IsNull()) {
      m_port = StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(portNode.GetText()).c_str()).c_str());
      m_portHasBeenSet = true;
    }
    XmlNode vpcIdNode = resultNode.FirstChild("VpcId");
    if (!vpcIdNode.IsNull()) {
      m_vpcId = Aws::Utils::Xml::DecodeEscapedXmlText(vpcIdNode.GetText());
      m_vpcIdHasBeenSet = true;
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

void RoutingEndpointConfigurationInfo::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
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

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue
            << ".Status=" << StringUtils::URLEncode(RoutingEndpointStatusMapper::GetNameForRoutingEndpointStatus(m_status)) << "&";
  }

  if (m_endpointHasBeenSet) {
    oStream << location << index << locationValue << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }

  if (m_readerEndpointHasBeenSet) {
    oStream << location << index << locationValue << ".ReaderEndpoint=" << StringUtils::URLEncode(m_readerEndpoint.c_str()) << "&";
  }

  if (m_portHasBeenSet) {
    oStream << location << index << locationValue << ".Port=" << m_port << "&";
  }

  if (m_vpcIdHasBeenSet) {
    oStream << location << index << locationValue << ".VpcId=" << StringUtils::URLEncode(m_vpcId.c_str()) << "&";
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

void RoutingEndpointConfigurationInfo::OutputToStream(Aws::OStream& oStream, const char* location) const {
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
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(RoutingEndpointStatusMapper::GetNameForRoutingEndpointStatus(m_status))
            << "&";
  }
  if (m_endpointHasBeenSet) {
    oStream << location << ".Endpoint=" << StringUtils::URLEncode(m_endpoint.c_str()) << "&";
  }
  if (m_readerEndpointHasBeenSet) {
    oStream << location << ".ReaderEndpoint=" << StringUtils::URLEncode(m_readerEndpoint.c_str()) << "&";
  }
  if (m_portHasBeenSet) {
    oStream << location << ".Port=" << m_port << "&";
  }
  if (m_vpcIdHasBeenSet) {
    oStream << location << ".VpcId=" << StringUtils::URLEncode(m_vpcId.c_str()) << "&";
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
