/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcases/model/UpdateCaseRuleRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::ConnectCases::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateCaseRuleRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_ruleHasBeenSet) {
    payload.WithObject("rule", m_rule.Jsonize());
  }

  return payload.View().WriteReadable();
}

void UpdateCaseRuleRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_identifierTypeHasBeenSet) {
    ss << IdentifierTypeMapper::GetNameForIdentifierType(m_identifierType);
    uri.AddQueryStringParameter("identifierType", ss.str());
    ss.str("");
  }
}
