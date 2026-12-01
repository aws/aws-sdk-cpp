/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CreateSubscriptionCheckoutSessionRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String CreateSubscriptionCheckoutSessionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_planIdHasBeenSet) {
    payload.WithString("planId", m_planId);
  }

  if (m_returnUrlHasBeenSet) {
    payload.WithString("returnUrl", m_returnUrl);
  }

  if (m_refreshUrlHasBeenSet) {
    payload.WithString("refreshUrl", m_refreshUrl);
  }

  if (m_sessionDurationSecondsHasBeenSet) {
    payload.WithInteger("sessionDurationSeconds", m_sessionDurationSeconds);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}

void CreateSubscriptionCheckoutSessionRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
