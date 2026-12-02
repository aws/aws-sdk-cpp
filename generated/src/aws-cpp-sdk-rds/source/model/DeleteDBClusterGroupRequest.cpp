/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/DeleteDBClusterGroupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String DeleteDBClusterGroupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteDBClusterGroup&";
  if (m_dBClusterGroupIdentifierHasBeenSet) {
    ss << "DBClusterGroupIdentifier=" << StringUtils::URLEncode(m_dBClusterGroupIdentifier.c_str()) << "&";
  }

  if (m_deleteAutomatedBackupsHasBeenSet) {
    ss << "DeleteAutomatedBackups=" << std::boolalpha << m_deleteAutomatedBackups << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void DeleteDBClusterGroupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
