/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/DeleteDBClusterGroupAutomatedBackupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String DeleteDBClusterGroupAutomatedBackupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteDBClusterGroupAutomatedBackup&";
  if (m_dBClusterGroupResourceIdHasBeenSet) {
    ss << "DBClusterGroupResourceId=" << StringUtils::URLEncode(m_dBClusterGroupResourceId.c_str()) << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void DeleteDBClusterGroupAutomatedBackupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
