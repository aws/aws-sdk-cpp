/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GradualRolloutConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

GradualRolloutConfig::GradualRolloutConfig(JsonView jsonValue) { *this = jsonValue; }

GradualRolloutConfig& GradualRolloutConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PresetConfig")) {
    m_presetConfig = jsonValue.GetObject("PresetConfig");
    m_presetConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue GradualRolloutConfig::Jsonize() const {
  JsonValue payload;

  if (m_presetConfigHasBeenSet) {
    payload.WithObject("PresetConfig", m_presetConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
