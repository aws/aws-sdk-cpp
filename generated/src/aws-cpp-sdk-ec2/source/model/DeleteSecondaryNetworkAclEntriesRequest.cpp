/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/DeleteSecondaryNetworkAclEntriesRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String DeleteSecondaryNetworkAclEntriesRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteSecondaryNetworkAclEntries&";
  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  if (m_entriesHasBeenSet) {
    unsigned entriesCount = 1;
    for (auto& item : m_entries) {
      item.OutputToStream(ss, "Entry.", entriesCount, "");
      entriesCount++;
    }
  }

  if (m_secondaryNetworkAclIdHasBeenSet) {
    ss << "SecondaryNetworkAclId=" << StringUtils::URLEncode(m_secondaryNetworkAclId.c_str()) << "&";
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void DeleteSecondaryNetworkAclEntriesRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
