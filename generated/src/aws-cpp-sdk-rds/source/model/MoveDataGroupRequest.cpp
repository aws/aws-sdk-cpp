/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/MoveDataGroupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String MoveDataGroupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=MoveDataGroup&";
  if (m_dataGroupIdentifierHasBeenSet) {
    ss << "DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }

  if (m_moveOperationHasBeenSet) {
    ss << "MoveOperation=" << StringUtils::URLEncode(MoveDataGroupOperationMapper::GetNameForMoveDataGroupOperation(m_moveOperation))
       << "&";
  }

  if (m_targetDBClusterIdentifierHasBeenSet) {
    ss << "TargetDBClusterIdentifier=" << StringUtils::URLEncode(m_targetDBClusterIdentifier.c_str()) << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void MoveDataGroupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
