/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/IdentityFederationSetting.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

IdentityFederationSetting::IdentityFederationSetting(JsonView jsonValue) { *this = jsonValue; }

IdentityFederationSetting& IdentityFederationSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("mode")) {
    m_mode = IdentityFederationModeMapper::GetIdentityFederationModeForName(jsonValue.GetString("mode"));
    m_modeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("inherited")) {
    m_inherited = jsonValue.GetBool("inherited");
    m_inheritedHasBeenSet = true;
  }
  return *this;
}

JsonValue IdentityFederationSetting::Jsonize() const {
  JsonValue payload;

  if (m_modeHasBeenSet) {
    payload.WithString("mode", IdentityFederationModeMapper::GetNameForIdentityFederationMode(m_mode));
  }

  if (m_inheritedHasBeenSet) {
    payload.WithBool("inherited", m_inherited);
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
