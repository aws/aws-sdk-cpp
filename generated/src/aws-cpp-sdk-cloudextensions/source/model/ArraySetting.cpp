/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ArraySetting.h>
#include <aws/cloudextensions/model/SettingDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ArraySetting::ArraySetting(JsonView jsonValue) { *this = jsonValue; }

ArraySetting& ArraySetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("minLength")) {
    m_minLength = jsonValue.GetInteger("minLength");
    m_minLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxLength")) {
    m_maxLength = jsonValue.GetInteger("maxLength");
    m_maxLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("itemDefinition")) {
    m_itemDefinition = Aws::MakeShared<SettingDefinition>("ArraySetting", jsonValue.GetObject("itemDefinition"));
    m_itemDefinitionHasBeenSet = true;
  }
  return *this;
}

JsonValue ArraySetting::Jsonize() const {
  JsonValue payload;

  if (m_minLengthHasBeenSet) {
    payload.WithInteger("minLength", m_minLength);
  }

  if (m_maxLengthHasBeenSet) {
    payload.WithInteger("maxLength", m_maxLength);
  }

  if (m_itemDefinitionHasBeenSet) {
    payload.WithObject("itemDefinition", m_itemDefinition->Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
