/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/iam/model/CreateWorkloadIdentityProviderRequest.h>

using namespace Aws::IAM::Model;
using namespace Aws::Utils;

Aws::String CreateWorkloadIdentityProviderRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=CreateWorkloadIdentityProvider&";
  if (m_providerNameHasBeenSet) {
    ss << "ProviderName=" << StringUtils::URLEncode(m_providerName.c_str()) << "&";
  }

  if (m_descriptionHasBeenSet) {
    ss << "Description=" << StringUtils::URLEncode(m_description.c_str()) << "&";
  }

  if (m_schemeHasBeenSet) {
    ss << "Scheme="
       << StringUtils::URLEncode(WorkloadIdentityProviderSchemeTypeMapper::GetNameForWorkloadIdentityProviderSchemeType(m_scheme)) << "&";
  }

  if (m_workloadIdentityDomainHasBeenSet) {
    ss << "WorkloadIdentityDomain=" << StringUtils::URLEncode(m_workloadIdentityDomain.c_str()) << "&";
  }

  if (m_resourceScopeHasBeenSet) {
    ss << "ResourceScope="
       << StringUtils::URLEncode(WorkloadIdentityProviderScopeTypeMapper::GetNameForWorkloadIdentityProviderScopeType(m_resourceScope))
       << "&";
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

void CreateWorkloadIdentityProviderRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
