/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-reporting/model/DataSubscriptionSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceReporting {
namespace Model {

DataSubscriptionSummary::DataSubscriptionSummary(JsonView jsonValue) { *this = jsonValue; }

DataSubscriptionSummary& DataSubscriptionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("dataSubscriptionIdentifier")) {
    m_dataSubscriptionIdentifier = jsonValue.GetString("dataSubscriptionIdentifier");
    m_dataSubscriptionIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("datasetIdentifier")) {
    m_datasetIdentifier = jsonValue.GetString("datasetIdentifier");
    m_datasetIdentifierHasBeenSet = true;
  }
  return *this;
}

JsonValue DataSubscriptionSummary::Jsonize() const {
  JsonValue payload;

  if (m_dataSubscriptionIdentifierHasBeenSet) {
    payload.WithString("dataSubscriptionIdentifier", m_dataSubscriptionIdentifier);
  }

  if (m_datasetIdentifierHasBeenSet) {
    payload.WithString("datasetIdentifier", m_datasetIdentifier);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceReporting
}  // namespace Aws
