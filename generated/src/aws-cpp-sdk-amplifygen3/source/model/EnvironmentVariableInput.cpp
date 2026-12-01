/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentVariableInput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentVariableInput::EnvironmentVariableInput(JsonView jsonValue) { *this = jsonValue; }

EnvironmentVariableInput& EnvironmentVariableInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Key")) {
    m_key = jsonValue.GetString("Key");
    m_keyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = EnvironmentVariableTypeMapper::GetEnvironmentVariableTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Comment")) {
    m_comment = jsonValue.GetString("Comment");
    m_commentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scope")) {
    m_scope = EnvironmentVariableScopeMapper::GetEnvironmentVariableScopeForName(jsonValue.GetString("Scope"));
    m_scopeHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentVariableInput::Jsonize() const {
  JsonValue payload;

  if (m_keyHasBeenSet) {
    payload.WithString("Key", m_key);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", EnvironmentVariableTypeMapper::GetNameForEnvironmentVariableType(m_type));
  }

  if (m_commentHasBeenSet) {
    payload.WithString("Comment", m_comment);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", EnvironmentVariableScopeMapper::GetNameForEnvironmentVariableScope(m_scope));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
