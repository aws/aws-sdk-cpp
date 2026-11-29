/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ArraySetting.h>
#include <aws/cloudextensions/model/GroupSetting.h>
#include <aws/cloudextensions/model/SettingDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

SettingDefinition::SettingDefinition(JsonView jsonValue) { *this = jsonValue; }

SettingDefinition& SettingDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("string")) {
    m_string = jsonValue.GetObject("string");
    m_stringHasBeenSet = true;
  }
  if (jsonValue.ValueExists("integer")) {
    m_integer = jsonValue.GetObject("integer");
    m_integerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("float")) {
    m_float = jsonValue.GetObject("float");
    m_floatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("boolean")) {
    m_boolean = jsonValue.GetObject("boolean");
    m_booleanHasBeenSet = true;
  }
  if (jsonValue.ValueExists("array")) {
    m_array = Aws::MakeShared<ArraySetting>("SettingDefinition", jsonValue.GetObject("array"));
    m_arrayHasBeenSet = true;
  }
  if (jsonValue.ValueExists("group")) {
    m_group = Aws::MakeShared<GroupSetting>("SettingDefinition", jsonValue.GetObject("group"));
    m_groupHasBeenSet = true;
  }
  return *this;
}

JsonValue SettingDefinition::Jsonize() const {
  JsonValue payload;

  if (m_stringHasBeenSet) {
    payload.WithObject("string", m_string.Jsonize());
  }

  if (m_integerHasBeenSet) {
    payload.WithObject("integer", m_integer.Jsonize());
  }

  if (m_floatHasBeenSet) {
    payload.WithObject("float", m_float.Jsonize());
  }

  if (m_booleanHasBeenSet) {
    payload.WithObject("boolean", m_boolean.Jsonize());
  }

  if (m_arrayHasBeenSet) {
    payload.WithObject("array", m_array->Jsonize());
  }

  if (m_groupHasBeenSet) {
    payload.WithObject("group", m_group->Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
