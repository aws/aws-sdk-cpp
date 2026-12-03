/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/CreateWorkloadIdentityTemplateRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String CreateWorkloadIdentityTemplateRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateWorkloadIdentityTemplate&";
  if (m_nameHasBeenSet) {
    ss << "Name=" << StringUtils::URLEncode(m_name.c_str()) << "&";
  }

  if (m_descriptionHasBeenSet) {
    ss << "Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }

  if (m_resourceScopeHasBeenSet) {
    ss << "ResourceScope="
       << StringUtils::URLEncode(WorkloadIdentityResourceScopeTypeMapper::GetNameForWorkloadIdentityResourceScopeType(m_resourceScope))
       << "&";
  }

  if (m_workloadIdentityProviderArnHasBeenSet) {
    ss << "WorkloadIdentityProviderArn=" << StringUtils::URLEncode(m_workloadIdentityProviderArn.c_str()) << "&";
  }

  if (m_pathPrefixHasBeenSet) {
    ss << "PathPrefix=" << StringUtils::URLEncode(m_pathPrefix.c_str()) << "&";
  }

  if (m_pathPatternHasBeenSet) {
    ss << "PathPattern=" << StringUtils::URLEncode(m_pathPattern.c_str()) << "&";
  }

  if (m_attestationPolicyHasBeenSet) {
    ss << "AttestationPolicy=" << StringUtils::URLEncode(m_attestationPolicy.c_str()) << "&";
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

  if (m_templateDefinitionHasBeenSet) {
    m_templateDefinition.OutputToStream(ss, "TemplateDefinition");
  }

  ss << "Version=2010-05-08";
  return ss.str();
}

void CreateWorkloadIdentityTemplateRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
