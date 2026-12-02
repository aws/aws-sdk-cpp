/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ValidationProofResultMaterial.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

ValidationProofResultMaterial::ValidationProofResultMaterial(JsonView jsonValue) { *this = jsonValue; }

ValidationProofResultMaterial& ValidationProofResultMaterial::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("path")) {
    m_path = jsonValue.GetString("path");
    m_pathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("change")) {
    m_change = ValidationProofResultChangeMapper::GetValidationProofResultChangeForName(jsonValue.GetString("change"));
    m_changeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("before")) {
    m_before = jsonValue.GetString("before");
    m_beforeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("after")) {
    m_after = jsonValue.GetString("after");
    m_afterHasBeenSet = true;
  }
  return *this;
}

JsonValue ValidationProofResultMaterial::Jsonize() const {
  JsonValue payload;

  if (m_pathHasBeenSet) {
    payload.WithString("path", m_path);
  }

  if (m_changeHasBeenSet) {
    payload.WithString("change", ValidationProofResultChangeMapper::GetNameForValidationProofResultChange(m_change));
  }

  if (m_beforeHasBeenSet) {
    payload.WithString("before", m_before);
  }

  if (m_afterHasBeenSet) {
    payload.WithString("after", m_after);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
