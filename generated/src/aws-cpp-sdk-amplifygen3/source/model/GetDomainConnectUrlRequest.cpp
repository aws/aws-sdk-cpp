/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetDomainConnectUrlRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetDomainConnectUrlRequest::SerializePayload() const { return {}; }

void GetDomainConnectUrlRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_callbackUrlHasBeenSet) {
    ss << m_callbackUrl;
    uri.AddQueryStringParameter("callbackUrl", ss.str());
    ss.str("");
  }
}
