/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/UpdateAppRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateAppRequest::SerializePayload() const {
  JsonValue payload;

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_webHasBeenSet) {
    payload.WithObject("Web", m_web.Jsonize());
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
  }

  return payload.View().WriteReadable();
}
