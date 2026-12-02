/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sts/model/GetTrustBundlesRequest.h>

using namespace Aws::STS::Model;
using namespace Aws::Utils;

Aws::String GetTrustBundlesRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=GetTrustBundles&";
  if (m_providerArnHasBeenSet) {
    ss << "ProviderArn=" << StringUtils::URLEncode(m_providerArn.c_str()) << "&";
  }

  ss << "Version=2011-06-15";
  return ss.str();
}

void GetTrustBundlesRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
