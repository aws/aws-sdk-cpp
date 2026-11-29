/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ListResourceTargetsRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListResourceTargetsRequest::SerializePayload() const { return {}; }

void ListResourceTargetsRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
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

  if (m_resourceProviderArnHasBeenSet) {
    ss << m_resourceProviderArn;
    uri.AddQueryStringParameter("resourceProviderArn", ss.str());
    ss.str("");
  }

  if (m_resourceTargetTypeHasBeenSet) {
    ss << ResourceTargetTypeMapper::GetNameForResourceTargetType(m_resourceTargetType);
    uri.AddQueryStringParameter("resourceTargetType", ss.str());
    ss.str("");
  }
}
