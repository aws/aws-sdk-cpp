/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CreateIntegrationConnectionRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateIntegrationConnectionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_integrationArnHasBeenSet) {
    payload.WithString("IntegrationArn", m_integrationArn);
  }

  if (m_environmentArnHasBeenSet) {
    payload.WithString("EnvironmentArn", m_environmentArn);
  }

  return payload.View().WriteReadable();
}
