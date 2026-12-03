/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/AddDBClusterToDBClusterGroupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String AddDBClusterToDBClusterGroupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=AddDBClusterToDBClusterGroup&";
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    ss << "DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_dBClusterIdentifierHasBeenSet) {
    ss << "DBClusterIdentifier=" << StringUtils::URLEncode(m_dBClusterIdentifier.c_str()) << "&";
  }

  if (m_dBClusterGroupUpgradeWaveHasBeenSet) {
    ss << "DBClusterGroupUpgradeWave=" << m_dBClusterGroupUpgradeWave << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void AddDBClusterToDBClusterGroupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
