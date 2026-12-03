/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/DeleteDBClusterGroupSnapshotRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String DeleteDBClusterGroupSnapshotRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteDBClusterGroupSnapshot&";
  if (m_dBClusterGroupSnapshotIdentifierHasBeenSet) {
    ss << "DBClusterGroupSnapshotIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupSnapshotIdentifier.c_str()) << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void DeleteDBClusterGroupSnapshotRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
