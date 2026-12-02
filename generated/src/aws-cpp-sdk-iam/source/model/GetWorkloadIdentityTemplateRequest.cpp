/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/GetWorkloadIdentityTemplateRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String GetWorkloadIdentityTemplateRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=GetWorkloadIdentityTemplate&";
  if (m_workloadIdentityTemplateArnHasBeenSet) {
    ss << "WorkloadIdentityTemplateArn=" << StringUtils::URLEncode(m_workloadIdentityTemplateArn.c_str()) << "&";
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void GetWorkloadIdentityTemplateRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
