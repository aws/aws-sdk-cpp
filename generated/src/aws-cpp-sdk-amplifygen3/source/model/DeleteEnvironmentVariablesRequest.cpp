/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeleteEnvironmentVariablesRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String DeleteEnvironmentVariablesRequest::SerializePayload() const { return {}; }

void DeleteEnvironmentVariablesRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_keysHasBeenSet) {
    for (const auto& item : m_keys) {
      ss << item;
      uri.AddQueryStringParameter("keys", ss.str());
      ss.str("");
    }
  }
}
