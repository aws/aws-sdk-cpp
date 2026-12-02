/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/CreateSecondaryNetworkAclAssociationRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String CreateSecondaryNetworkAclAssociationRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateSecondaryNetworkAclAssociation&";
  if (m_clientTokenHasBeenSet) {
    ss << "ClientToken=" << StringUtils::URLEncode(m_clientToken.c_str()) << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_secondaryNetworkAclIdHasBeenSet) {
    ss << "SecondaryNetworkAclId=" << StringUtils::URLEncode(m_secondaryNetworkAclId.c_str()) << "&";
  }

  if (m_secondarySubnetIdHasBeenSet) {
    ss << "SecondarySubnetId=" << StringUtils::URLEncode(m_secondarySubnetId.c_str()) << "&";
  }

  if (m_tagSpecificationsHasBeenSet) {
    unsigned tagSpecificationsCount = 1;
    for (auto& item : m_tagSpecifications) {
      item.OutputToStream(ss, "TagSpecification.", tagSpecificationsCount, "");
      tagSpecificationsCount++;
    }
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void CreateSecondaryNetworkAclAssociationRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
