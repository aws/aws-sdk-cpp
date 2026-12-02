/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sts/model/IssueWorkloadIdentityContextRequest.h>

using namespace Aws::STS::Model;
using namespace Aws::Utils;

Aws::String IssueWorkloadIdentityContextRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=IssueWorkloadIdentityContext&";
  if (m_workloadIdentityTemplateArnHasBeenSet) {
    ss << "WorkloadIdentityTemplateArn=" << StringUtils::URLEncode(m_workloadIdentityTemplateArn.c_str()) << "&";
  }

  if (m_attestationDocumentHasBeenSet) {
    ss << "AttestationDocument=" << StringUtils::URLEncode(m_attestationDocument.c_str()) << "&";
  }

  if (m_targetRoleArnHasBeenSet) {
    ss << "TargetRoleArn=" << StringUtils::URLEncode(m_targetRoleArn.c_str()) << "&";
  }

  if (m_durationSecondsHasBeenSet) {
    ss << "DurationSeconds=" << m_durationSeconds << "&";
  }

  if (m_sessionDurationSecondsHasBeenSet) {
    ss << "SessionDurationSeconds=" << m_sessionDurationSeconds << "&";
  }

  ss << "Version=2011-06-15";
  return ss.str();
}

void IssueWorkloadIdentityContextRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
