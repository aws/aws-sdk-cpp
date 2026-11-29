/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AppQuotaConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AppQuotaConfig::AppQuotaConfig(JsonView jsonValue) { *this = jsonValue; }

AppQuotaConfig& AppQuotaConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("flat")) {
    m_flat = jsonValue.GetObject("flat");
    m_flatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tiered")) {
    m_tiered = jsonValue.GetObject("tiered");
    m_tieredHasBeenSet = true;
  }
  return *this;
}

JsonValue AppQuotaConfig::Jsonize() const {
  JsonValue payload;

  if (m_flatHasBeenSet) {
    payload.WithObject("flat", m_flat.Jsonize());
  }

  if (m_tieredHasBeenSet) {
    payload.WithObject("tiered", m_tiered.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
