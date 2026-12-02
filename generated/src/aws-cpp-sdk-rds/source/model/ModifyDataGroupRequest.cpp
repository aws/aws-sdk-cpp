/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/ModifyDataGroupRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String ModifyDataGroupRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ModifyDataGroup&";
  if (m_dataGroupIdentifierHasBeenSet) {
    ss << "DataGroupIdentifier=" << StringUtils::URLEncode(m_dataGroupIdentifier.c_str()) << "&";
  }

  if (m_enableEndpointHasBeenSet) {
    ss << "EnableEndpoint=" << std::boolalpha << m_enableEndpoint << "&";
  }

  if (m_dataGroupEndpointNameHasBeenSet) {
    ss << "DataGroupEndpointName=" << StringUtils::URLEncode(m_dataGroupEndpointName.c_str()) << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void ModifyDataGroupRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
