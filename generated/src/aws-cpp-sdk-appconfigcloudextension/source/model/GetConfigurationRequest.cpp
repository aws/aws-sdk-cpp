/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/GetConfigurationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AppConfigCloudExtension::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_applicationHasBeenSet) {
    payload.WithString("application", m_application);
  }

  if (m_environmentHasBeenSet) {
    payload.WithString("environment", m_environment);
  }

  if (m_configurationHasBeenSet) {
    payload.WithString("configuration", m_configuration);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AppConfig.GetConfiguration"));
  return headers;
}
