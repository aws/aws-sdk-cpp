/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentConfig::IntentConfig(JsonView jsonValue) { *this = jsonValue; }

IntentConfig& IntentConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PriceSensitivityConfig")) {
    m_priceSensitivityConfig = jsonValue.GetObject("PriceSensitivityConfig");
    m_priceSensitivityConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WebSessionSummaryConfig")) {
    m_webSessionSummaryConfig = jsonValue.GetObject("WebSessionSummaryConfig");
    m_webSessionSummaryConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpgradeUpsellPropensityConfig")) {
    m_upgradeUpsellPropensityConfig = jsonValue.GetObject("UpgradeUpsellPropensityConfig");
    m_upgradeUpsellPropensityConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSearchIntentConfig")) {
    m_lastSearchIntentConfig = jsonValue.GetObject("LastSearchIntentConfig");
    m_lastSearchIntentConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentConfig::Jsonize() const {
  JsonValue payload;

  if (m_priceSensitivityConfigHasBeenSet) {
    payload.WithObject("PriceSensitivityConfig", m_priceSensitivityConfig.Jsonize());
  }

  if (m_webSessionSummaryConfigHasBeenSet) {
    payload.WithObject("WebSessionSummaryConfig", m_webSessionSummaryConfig.Jsonize());
  }

  if (m_upgradeUpsellPropensityConfigHasBeenSet) {
    payload.WithObject("UpgradeUpsellPropensityConfig", m_upgradeUpsellPropensityConfig.Jsonize());
  }

  if (m_lastSearchIntentConfigHasBeenSet) {
    payload.WithObject("LastSearchIntentConfig", m_lastSearchIntentConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
