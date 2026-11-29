/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/VersionPolicy.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

VersionPolicy::VersionPolicy(JsonView jsonValue) { *this = jsonValue; }

VersionPolicy& VersionPolicy::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("updateStrategy")) {
    m_updateStrategy = UpdateStrategyMapper::GetUpdateStrategyForName(jsonValue.GetString("updateStrategy"));
    m_updateStrategyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("versionSelector")) {
    m_versionSelector = jsonValue.GetString("versionSelector");
    m_versionSelectorHasBeenSet = true;
  }
  return *this;
}

JsonValue VersionPolicy::Jsonize() const {
  JsonValue payload;

  if (m_updateStrategyHasBeenSet) {
    payload.WithString("updateStrategy", UpdateStrategyMapper::GetNameForUpdateStrategy(m_updateStrategy));
  }

  if (m_versionSelectorHasBeenSet) {
    payload.WithString("versionSelector", m_versionSelector);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
