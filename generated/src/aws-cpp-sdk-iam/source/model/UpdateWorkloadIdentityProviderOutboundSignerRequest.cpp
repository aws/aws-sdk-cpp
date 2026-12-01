/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/UpdateWorkloadIdentityProviderOutboundSignerRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String UpdateWorkloadIdentityProviderOutboundSignerRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=UpdateWorkloadIdentityProviderOutboundSigner&";
  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_outboundSignerHasBeenSet) {
    m_outboundSigner.OutputToStream(ss, "OutboundSigner");
  }

  if (m_signingDelayInHoursHasBeenSet) {
    ss << "SigningDelayInHours=" << m_signingDelayInHours << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void UpdateWorkloadIdentityProviderOutboundSignerRequest::DumpBodyToUrl(Aws::Http::URI& uri) const {
  uri.SetQueryString(SerializePayload());
}
