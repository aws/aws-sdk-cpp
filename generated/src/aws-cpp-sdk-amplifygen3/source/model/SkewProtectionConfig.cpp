/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/SkewProtectionConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

SkewProtectionConfig::SkewProtectionConfig(JsonView jsonValue) { *this = jsonValue; }

SkewProtectionConfig& SkewProtectionConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = SkewProtectionStatusMapper::GetSkewProtectionStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CookieMaxAgeSeconds")) {
    m_cookieMaxAgeSeconds = jsonValue.GetInteger("CookieMaxAgeSeconds");
    m_cookieMaxAgeSecondsHasBeenSet = true;
  }
  return *this;
}

JsonValue SkewProtectionConfig::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", SkewProtectionStatusMapper::GetNameForSkewProtectionStatus(m_status));
  }

  if (m_cookieMaxAgeSecondsHasBeenSet) {
    payload.WithInteger("CookieMaxAgeSeconds", m_cookieMaxAgeSeconds);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
