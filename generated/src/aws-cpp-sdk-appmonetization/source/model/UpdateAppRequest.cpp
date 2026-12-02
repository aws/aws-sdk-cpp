/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/UpdateAppRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateAppRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_costTrackingHasBeenSet) {
    payload.WithObject("costTracking", m_costTracking.Jsonize());
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateAppRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  Aws::StringStream ss;
  if (m_identifierHasBeenSet) {
    ss << m_identifier;
    headers.emplace("x-amz-monetization-resource-arn", ss.str());
    ss.str("");
  }

  return headers;
}

void UpdateAppRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
