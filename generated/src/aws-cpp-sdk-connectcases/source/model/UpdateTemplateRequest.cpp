/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcases/model/UpdateTemplateRequest.h>
#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::ConnectCases::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String UpdateTemplateRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_layoutConfigurationHasBeenSet) {
    payload.WithObject("layoutConfiguration", m_layoutConfiguration.Jsonize());
  }

  if (m_requiredFieldsHasBeenSet) {
    Aws::Utils::Array<JsonValue> requiredFieldsJsonList(m_requiredFields.size());
    for (unsigned requiredFieldsIndex = 0; requiredFieldsIndex < requiredFieldsJsonList.GetLength(); ++requiredFieldsIndex) {
      requiredFieldsJsonList[requiredFieldsIndex].AsObject(m_requiredFields[requiredFieldsIndex].Jsonize());
    }
    payload.WithArray("requiredFields", std::move(requiredFieldsJsonList));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", TemplateStatusMapper::GetNameForTemplateStatus(m_status));
  }

  if (m_rulesHasBeenSet) {
    Aws::Utils::Array<JsonValue> rulesJsonList(m_rules.size());
    for (unsigned rulesIndex = 0; rulesIndex < rulesJsonList.GetLength(); ++rulesIndex) {
      rulesJsonList[rulesIndex].AsObject(m_rules[rulesIndex].Jsonize());
    }
    payload.WithArray("rules", std::move(rulesJsonList));
  }

  if (m_tagPropagationConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagPropagationConfigurationsJsonList(m_tagPropagationConfigurations.size());
    for (unsigned tagPropagationConfigurationsIndex = 0;
         tagPropagationConfigurationsIndex < tagPropagationConfigurationsJsonList.GetLength(); ++tagPropagationConfigurationsIndex) {
      tagPropagationConfigurationsJsonList[tagPropagationConfigurationsIndex].AsObject(
          m_tagPropagationConfigurations[tagPropagationConfigurationsIndex].Jsonize());
    }
    payload.WithArray("tagPropagationConfigurations", std::move(tagPropagationConfigurationsJsonList));
  }

  return payload.View().WriteReadable();
}

void UpdateTemplateRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_identifierTypeHasBeenSet) {
    ss << IdentifierTypeMapper::GetNameForIdentifierType(m_identifierType);
    uri.AddQueryStringParameter("identifierType", ss.str());
    ss.str("");
  }
}
