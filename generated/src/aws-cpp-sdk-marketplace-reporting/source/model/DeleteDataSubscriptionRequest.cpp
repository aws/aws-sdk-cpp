/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-reporting/model/DeleteDataSubscriptionRequest.h>

#include <utility>

using namespace Aws::MarketplaceReporting::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DeleteDataSubscriptionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_dataSubscriptionIdentifierHasBeenSet) {
    payload.WithString("dataSubscriptionIdentifier", m_dataSubscriptionIdentifier);
  }

  return payload.View().WriteReadable();
}
