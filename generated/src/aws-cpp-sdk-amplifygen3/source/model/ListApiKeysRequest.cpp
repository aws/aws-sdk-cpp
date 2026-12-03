/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ListApiKeysRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListApiKeysRequest::SerializePayload() const { return {}; }

void ListApiKeysRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_branchArnHasBeenSet) {
    ss << m_branchArn;
    uri.AddQueryStringParameter("branchArn", ss.str());
    ss.str("");
  }

  if (m_statusHasBeenSet) {
    ss << ApiKeyStatusMapper::GetNameForApiKeyStatus(m_status);
    uri.AddQueryStringParameter("status", ss.str());
    ss.str("");
  }

  if (m_maxResultsHasBeenSet) {
    ss << m_maxResults;
    uri.AddQueryStringParameter("maxResults", ss.str());
    ss.str("");
  }

  if (m_nextTokenHasBeenSet) {
    ss << m_nextToken;
    uri.AddQueryStringParameter("nextToken", ss.str());
    ss.str("");
  }
}
