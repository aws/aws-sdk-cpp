/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcases/model/UpdateCaseRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::ConnectCases::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateCaseRequest::SerializePayload() const {
  JsonValue payload;

  if (m_fieldsHasBeenSet) {
    Aws::Utils::Array<JsonValue> fieldsJsonList(m_fields.size());
    for (unsigned fieldsIndex = 0; fieldsIndex < fieldsJsonList.GetLength(); ++fieldsIndex) {
      fieldsJsonList[fieldsIndex].AsObject(m_fields[fieldsIndex].Jsonize());
    }
    payload.WithArray("fields", std::move(fieldsJsonList));
  }

  if (m_performedByHasBeenSet) {
    payload.WithObject("performedBy", m_performedBy.Jsonize());
  }

  if (m_customerIdHasBeenSet) {
    payload.WithString("customerId", m_customerId);
  }

  if (m_titleHasBeenSet) {
    payload.WithString("title", m_title);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", m_status);
  }

  return payload.View().WriteReadable();
}

void UpdateCaseRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_identifierTypeHasBeenSet) {
    ss << IdentifierTypeMapper::GetNameForIdentifierType(m_identifierType);
    uri.AddQueryStringParameter("identifierType", ss.str());
    ss.str("");
  }
}
