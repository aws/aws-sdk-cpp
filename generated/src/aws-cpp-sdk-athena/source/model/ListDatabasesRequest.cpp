/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/ListDatabasesRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Athena::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListDatabasesRequest::SerializePayload() const { return {}; }

void ListDatabasesRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_nextTokenHasBeenSet) {
    ss << m_nextToken;
    uri.AddQueryStringParameter("NextToken", ss.str());
    ss.str("");
  }

  if (m_maxResultsHasBeenSet) {
    ss << m_maxResults;
    uri.AddQueryStringParameter("MaxResults", ss.str());
    ss.str("");
  }

  if (m_workGroupHasBeenSet) {
    ss << m_workGroup;
    uri.AddQueryStringParameter("WorkGroup", ss.str());
    ss.str("");
  }

  if (m_attributesToGetHasBeenSet) {
    for (const auto& item : m_attributesToGet) {
      ss << DatabaseAttributesMapper::GetNameForDatabaseAttributes(item);
      uri.AddQueryStringParameter("AttributesToGet", ss.str());
      ss.str("");
    }
  }
}
