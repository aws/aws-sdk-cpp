/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentWebConfigSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentWebConfigSummary::EnvironmentWebConfigSummary(JsonView jsonValue) { *this = jsonValue; }

EnvironmentWebConfigSummary& EnvironmentWebConfigSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AccessLogConfig")) {
    m_accessLogConfig = jsonValue.GetObject("AccessLogConfig");
    m_accessLogConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentWebConfigSummary::Jsonize() const {
  JsonValue payload;

  if (m_accessLogConfigHasBeenSet) {
    payload.WithObject("AccessLogConfig", m_accessLogConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
