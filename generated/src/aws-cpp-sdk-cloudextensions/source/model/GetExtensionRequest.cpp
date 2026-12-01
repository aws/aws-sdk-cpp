/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/GetExtensionRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::CloudExtensions::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetExtensionRequest::SerializePayload() const { return {}; }

void GetExtensionRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_extensionVersionHasBeenSet) {
    ss << m_extensionVersion;
    uri.AddQueryStringParameter("version", ss.str());
    ss.str("");
  }
}
