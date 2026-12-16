/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/ec2/model/ResetSecurityGroupAttributeRequest.h>

using namespace Aws::EC2::Model;
using namespace Aws::Utils;

Aws::String ResetSecurityGroupAttributeRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ResetSecurityGroupAttribute&";
  if (m_groupIdHasBeenSet) {
    ss << "GroupId=" << StringUtils::URLEncode(m_groupId.c_str()) << "&";
  }

  if (m_attributeHasBeenSet) {
    ss << "Attribute=" << StringUtils::URLEncode(SecurityGroupAttributeNameMapper::GetNameForSecurityGroupAttributeName(m_attribute))
       << "&";
  }

  if (m_dryRunHasBeenSet) {
    ss << "DryRun=" << std::boolalpha << m_dryRun << "&";
  }

  ss << "Version=2016-11-15";
  return ss.str();
}

void ResetSecurityGroupAttributeRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
