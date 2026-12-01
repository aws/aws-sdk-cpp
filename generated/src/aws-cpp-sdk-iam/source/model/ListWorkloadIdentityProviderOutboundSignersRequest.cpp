/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/ListWorkloadIdentityProviderOutboundSignersRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String ListWorkloadIdentityProviderOutboundSignersRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=ListWorkloadIdentityProviderOutboundSigners&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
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

void ListWorkloadIdentityProviderOutboundSignersRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
