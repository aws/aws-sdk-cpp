/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/DescribeDataGroupRestoreWindowsRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String DescribeDataGroupRestoreWindowsRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DescribeDataGroupRestoreWindows&";
  if (m_dataGroupIdentifierHasBeenSet) {
    ss << "DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterAutomatedBackupsArnHasBeenSet) {
    ss << "DBClusterAutomatedBackupsArn=" << StringUtils::URLEncode(m_dBClusterAutomatedBackupsArn.c_str()) << "&";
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

void DescribeDataGroupRestoreWindowsRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
