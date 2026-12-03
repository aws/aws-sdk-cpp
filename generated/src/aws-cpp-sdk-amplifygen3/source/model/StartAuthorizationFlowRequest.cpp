/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/StartAuthorizationFlowRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String StartAuthorizationFlowRequest::SerializePayload() const {
  JsonValue payload;

  if (m_providerHasBeenSet) {
    payload.WithString("Provider", GitProviderMapper::GetNameForGitProvider(m_provider));
  }

  if (m_redirectUrlHasBeenSet) {
    payload.WithString("RedirectUrl", m_redirectUrl);
  }

  return payload.View().WriteReadable();
}
