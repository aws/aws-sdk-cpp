/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/ListWorkloadIdentityProvidersRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String ListWorkloadIdentityProvidersRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ListWorkloadIdentityProviders&";
  if (m_resourceScopeHasBeenSet) {
    ss << "ResourceScope="
       << StringUtils::URLEncode(WorkloadIdentityProviderScopeTypeMapper::GetNameForWorkloadIdentityProviderScopeType(m_resourceScope))
       << "&";
  }

  if (m_markerHasBeenSet) {
    ss << "Marker=" << StringUtils::URLEncode(m_marker.c_str()) << "&";
  }

  if (m_maxItemsHasBeenSet) {
    ss << "MaxItems=" << m_maxItems << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void ListWorkloadIdentityProvidersRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
