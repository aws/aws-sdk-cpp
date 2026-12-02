/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/DeleteWorkloadIdentityProviderResourcePolicyRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String DeleteWorkloadIdentityProviderResourcePolicyRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteWorkloadIdentityProviderResourcePolicy&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void DeleteWorkloadIdentityProviderResourcePolicyRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
