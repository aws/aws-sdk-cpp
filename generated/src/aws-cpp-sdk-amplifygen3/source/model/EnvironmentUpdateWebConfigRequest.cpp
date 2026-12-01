/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentUpdateWebConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentUpdateWebConfigRequest::EnvironmentUpdateWebConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentUpdateWebConfigRequest& EnvironmentUpdateWebConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AccessLogConfig")) {
    m_accessLogConfig = jsonValue.GetObject("AccessLogConfig");
    m_accessLogConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentAliasConfig")) {
    m_environmentAliasConfig = jsonValue.GetObject("EnvironmentAliasConfig");
    m_environmentAliasConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SkewProtectionConfig")) {
    m_skewProtectionConfig = jsonValue.GetObject("SkewProtectionConfig");
    m_skewProtectionConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentUpdateWebConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_accessLogConfigHasBeenSet) {
    payload.WithObject("AccessLogConfig", m_accessLogConfig.Jsonize());
  }

  if (m_environmentAliasConfigHasBeenSet) {
    payload.WithObject("EnvironmentAliasConfig", m_environmentAliasConfig.Jsonize());
  }

  if (m_skewProtectionConfigHasBeenSet) {
    payload.WithObject("SkewProtectionConfig", m_skewProtectionConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
