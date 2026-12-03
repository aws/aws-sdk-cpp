/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/rds/model/CreateBranchRequest.h>

using namespace Aws::RDS::Model;
using namespace Aws::Utils;

Aws::String CreateBranchRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateBranch&";
  if (m_branchNameHasBeenSet) {
    ss << "BranchName=" << StringUtils::URLEncode(m_branchName.c_str()) << "&";
  }

  if (m_scalingConfigurationHasBeenSet) {
    m_scalingConfiguration.OutputToStream(ss, "ScalingConfiguration");
  }

  if (m_sourceBranchNameHasBeenSet) {
    ss << "SourceBranchName=" << StringUtils::URLEncode(m_sourceBranchName.c_str()) << "&";
  }

  if (m_sourceDBClusterIdentifierHasBeenSet) {
    ss << "SourceDBClusterIdentifier=" << StringUtils::URLEncode(m_sourceDBClusterIdentifier.c_str()) << "&";
  }

  if (m_tagsHasBeenSet) {
    if (m_tags.empty()) {
      ss << "Tags=&";
    } else {
      unsigned tagsCount = 1;
      for (auto& item : m_tags) {
        item.OutputToStream(ss, "Tags.Tag.", tagsCount, "");
        tagsCount++;
      }
    }
  }

  if (m_ttlSecondsHasBeenSet) {
    ss << "TtlSeconds=" << m_ttlSeconds << "&";
  }

  ss << "Version=2014-10-31";
  return ss.str();
}

void CreateBranchRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
