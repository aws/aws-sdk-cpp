/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/redshift/model/ModifyAccountAttributesRequest.h>

using namespace Aws::Redshift::Model;
using namespace Aws::Utils;

Aws::String ModifyAccountAttributesRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ModifyAccountAttributes&";
  if (m_identityConfigurationHasBeenSet) {
    m_identityConfiguration.OutputToStream(ss, "IdentityConfiguration");
  }

  ss << "Version=2012-12-01";
  return ss.str();
}

void ModifyAccountAttributesRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
