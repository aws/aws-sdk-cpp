/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/ListWorkloadIdentityTemplatesRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String ListWorkloadIdentityTemplatesRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ListWorkloadIdentityTemplates&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_resourceScopeHasBeenSet) {
    ss << "ResourceScope="
       << StringUtils::URLEncode(WorkloadIdentityResourceScopeTypeMapper::GetNameForWorkloadIdentityResourceScopeType(m_resourceScope))
       << "&";
  }

  if (m_markerHasBeenSet) {
    ss << "Marker=" << StringUtils::URLEncode(m_marker.c_str()) << "&";
  }

  if (m_maxItemsHasBeenSet) {
    ss << "MaxItems=" << m_maxItems << "&";
  }

  if (m_filterHasBeenSet) {
    ss << "Filter=" << StringUtils::URLEncode(m_filter.c_str()) << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void ListWorkloadIdentityTemplatesRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
