/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclAssociationRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String DeleteSecondaryNetworkAclAssociationRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteSecondaryNetworkAclAssociation&";
  if (m_clientTokenHasBeenSet) {
    ss << "ClientToken=" << StringUtils::URLEncode(m_clientToken.c_str()) << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_secondaryNetworkAclAssociationIdHasBeenSet) {
    ss << "SecondaryNetworkAclAssociationId=" << StringUtils::URLEncode(m_secondaryNetworkAclAssociationId.c_str()) << "&";
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void DeleteSecondaryNetworkAclAssociationRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
