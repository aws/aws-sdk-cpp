/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/TagWorkloadIdentityTemplateRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String TagWorkloadIdentityTemplateRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=TagWorkloadIdentityTemplate&";
  if (m_workloadIdentityTemplateArnHasBeenSet) {
    ss << "WorkloadIdentityTemplateArn=" << StringUtils::URLEncode(m_workloadIdentityTemplateArn.c_str()) << "&";
  }

  if (m_tagsHasBeenSet) {
    if (m_tags.empty()) {
      ss << "Tags=&";
    } else {
      unsigned tagsCount = 1;
      for (auto& item : m_tags) {
        item.OutputToStream(ss, "Tags.member.", tagsCount, "");
        tagsCount++;
      }
    }
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void TagWorkloadIdentityTemplateRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
