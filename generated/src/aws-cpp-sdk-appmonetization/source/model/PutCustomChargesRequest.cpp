/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PutCustomChargesRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String PutCustomChargesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_chargesHasBeenSet) {
    Aws::Utils::Array<JsonValue> chargesJsonList(m_charges.size());
    for (unsigned chargesIndex = 0; chargesIndex < chargesJsonList.GetLength(); ++chargesIndex) {
      chargesJsonList[chargesIndex].AsObject(m_charges[chargesIndex].Jsonize());
    }
    payload.WithArray("charges", std::move(chargesJsonList));
  }

  return payload.View().WriteReadable();
}

void PutCustomChargesRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_scopeHasBeenSet) {
    ss << RequestScopeMapper::GetNameForRequestScope(m_scope);
    uri.AddQueryStringParameter("scope", ss.str());
    ss.str("");
  }
}
