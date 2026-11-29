/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ListResourceProvidersRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListResourceProvidersRequest::SerializePayload() const { return {}; }

void ListResourceProvidersRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_applianceArnHasBeenSet) {
    ss << m_applianceArn;
    uri.AddQueryStringParameter("applianceArn", ss.str());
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

  if (m_resourceProviderTypeHasBeenSet) {
    ss << ResourceProviderTypeMapper::GetNameForResourceProviderType(m_resourceProviderType);
    uri.AddQueryStringParameter("resourceProviderType", ss.str());
    ss.str("");
  }
}
