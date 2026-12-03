/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/DeleteWorkloadIdentityProviderOutboundSignerRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String DeleteWorkloadIdentityProviderOutboundSignerRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=DeleteWorkloadIdentityProviderOutboundSigner&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_outboundSignerHasBeenSet) {
    m_outboundSigner.OutputToStream(ss, "OutboundSigner");
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void DeleteWorkloadIdentityProviderOutboundSignerRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
