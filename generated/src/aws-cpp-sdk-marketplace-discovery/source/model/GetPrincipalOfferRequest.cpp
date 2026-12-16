/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/GetPrincipalOfferRequest.h>

#include <utility>

using namespace Aws::MarketplaceDiscovery::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetPrincipalOfferRequest::SerializePayload() const {
  JsonValue payload;

  if (m_localeHasBeenSet) {
    payload.WithString("locale", m_locale);
  }

  if (m_principalOfferIdHasBeenSet) {
    payload.WithString("principalOfferId", m_principalOfferId);
  }

  return payload.View().WriteReadable();
}
