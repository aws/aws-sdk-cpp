/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/PutWorkloadIdentityProviderResourcePolicyRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String PutWorkloadIdentityProviderResourcePolicyRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=PutWorkloadIdentityProviderResourcePolicy&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_policyDocumentHasBeenSet) {
    ss << "PolicyDocument=" << StringUtils::URLEncode(m_policyDocument.c_str()) << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void PutWorkloadIdentityProviderResourcePolicyRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
