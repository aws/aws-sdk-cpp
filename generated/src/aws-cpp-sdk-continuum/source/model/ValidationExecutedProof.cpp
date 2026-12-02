/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ValidationExecutedProof.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

ValidationExecutedProof::ValidationExecutedProof(JsonView jsonValue) { *this = jsonValue; }

ValidationExecutedProof& ValidationExecutedProof::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("code")) {
    m_code = jsonValue.GetObject("code");
    m_codeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("output")) {
    m_output = jsonValue.GetObject("output");
    m_outputHasBeenSet = true;
  }
  if (jsonValue.ValueExists("observedEffect")) {
    m_observedEffect = ExploitEffectMapper::GetExploitEffectForName(jsonValue.GetString("observedEffect"));
    m_observedEffectHasBeenSet = true;
  }
  if (jsonValue.ValueExists("setting")) {
    m_setting = jsonValue.GetObject("setting");
    m_settingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resultMaterials")) {
    Aws::Utils::Array<JsonView> resultMaterialsJsonList = jsonValue.GetArray("resultMaterials");
    for (unsigned resultMaterialsIndex = 0; resultMaterialsIndex < resultMaterialsJsonList.GetLength(); ++resultMaterialsIndex) {
      m_resultMaterials.push_back(resultMaterialsJsonList[resultMaterialsIndex].AsObject());
    }
    m_resultMaterialsHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidationExecutedProof::Jsonize() const {
  JsonValue payload;

  if (m_codeHasBeenSet) {
    payload.WithObject("code", m_code.Jsonize());
  }

  if (m_outputHasBeenSet) {
    payload.WithObject("output", m_output.Jsonize());
  }

  if (m_observedEffectHasBeenSet) {
    payload.WithString("observedEffect", ExploitEffectMapper::GetNameForExploitEffect(m_observedEffect));
  }

  if (m_settingHasBeenSet) {
    payload.WithObject("setting", m_setting.Jsonize());
  }

  if (m_resultMaterialsHasBeenSet) {
    Aws::Utils::Array<JsonValue> resultMaterialsJsonList(m_resultMaterials.size());
    for (unsigned resultMaterialsIndex = 0; resultMaterialsIndex < resultMaterialsJsonList.GetLength(); ++resultMaterialsIndex) {
      resultMaterialsJsonList[resultMaterialsIndex].AsObject(m_resultMaterials[resultMaterialsIndex].Jsonize());
    }
    payload.WithArray("resultMaterials", std::move(resultMaterialsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
