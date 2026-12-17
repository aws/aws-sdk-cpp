/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcases/model/UpdateRelatedItemRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::ConnectCases::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateRelatedItemRequest::SerializePayload() const {
  JsonValue payload;

  if (m_contentHasBeenSet) {
    payload.WithObject("content", m_content.Jsonize());
  }

  if (m_performedByHasBeenSet) {
    payload.WithObject("performedBy", m_performedBy.Jsonize());
  }

  return payload.View().WriteReadable();
}

void UpdateRelatedItemRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_identifierTypeHasBeenSet) {
    ss << IdentifierTypeMapper::GetNameForIdentifierType(m_identifierType);
    uri.AddQueryStringParameter("identifierType", ss.str());
    ss.str("");
  }
}
