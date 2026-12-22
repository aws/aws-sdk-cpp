/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/UpdateAnalyticsWidgetContentRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Connect::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateAnalyticsWidgetContentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_presentationHasBeenSet) {
    payload.WithString("Presentation", m_presentation);
  }

  if (m_metricConfigurationHasBeenSet) {
    payload.WithObject("MetricConfiguration", m_metricConfiguration.Jsonize());
  }

  if (m_templateTypeHasBeenSet) {
    payload.WithString("TemplateType", m_templateType);
  }

  if (m_templateVersionHasBeenSet) {
    payload.WithInteger("TemplateVersion", m_templateVersion);
  }

  return payload.View().WriteReadable();
}
