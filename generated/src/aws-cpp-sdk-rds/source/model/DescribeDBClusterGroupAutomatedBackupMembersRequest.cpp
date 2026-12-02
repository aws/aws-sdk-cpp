/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/DescribeDBClusterGroupAutomatedBackupMembersRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String DescribeDBClusterGroupAutomatedBackupMembersRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DescribeDBClusterGroupAutomatedBackupMembers&";
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    ss << "DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupResourceIdHasBeenSet) {
    ss << "DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }

  if (m_dBClusterResourceIdHasBeenSet) {
    ss << "DBClusterResourceId=" << StringUtils::URLEncode(m_dBClusterResourceId.c_str()) << "&";
  }

  if (m_restoreToTimeHasBeenSet) {
    ss << "RestoreToTime=" << StringUtils::URLEncode(m_restoreToTime.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_maxRecordsHasBeenSet) {
    ss << "MaxRecords=" << m_maxRecords << "&";
  }

  if (m_markerHasBeenSet) {
    ss << "Marker=" << StringUtils::URLEncode(m_marker.c_str()) << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void DescribeDBClusterGroupAutomatedBackupMembersRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
