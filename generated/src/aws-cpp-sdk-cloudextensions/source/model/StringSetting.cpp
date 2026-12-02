/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/StringSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

StringSetting::StringSetting(JsonView jsonValue) { *this = jsonValue; }

StringSetting& StringSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("default")) {
    m_default = jsonValue.GetString("default");
    m_defaultHasBeenSet = true;
  }
  if (jsonValue.ValueExists("format")) {
    m_format = FormatTypeMapper::GetFormatTypeForName(jsonValue.GetString("format"));
    m_formatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pattern")) {
    m_pattern = jsonValue.GetString("pattern");
    m_patternHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enum")) {
    Aws::Utils::Array<JsonView> enumJsonList = jsonValue.GetArray("enum");
    for (unsigned enumIndex = 0; enumIndex < enumJsonList.GetLength(); ++enumIndex) {
      m_enum.push_back(enumJsonList[enumIndex].AsString());
    }
    m_enumHasBeenSet = true;
  }
  if (jsonValue.ValueExists("minLength")) {
    m_minLength = jsonValue.GetInteger("minLength");
    m_minLengthHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxLength")) {
    m_maxLength = jsonValue.GetInteger("maxLength");
    m_maxLengthHasBeenSet = true;
  }
  return *this;
}

JsonValue StringSetting::Jsonize() const {
  JsonValue payload;

  if (m_defaultHasBeenSet) {
    payload.WithString("default", m_default);
  }

  if (m_formatHasBeenSet) {
    payload.WithString("format", FormatTypeMapper::GetNameForFormatType(m_format));
  }

  if (m_patternHasBeenSet) {
    payload.WithString("pattern", m_pattern);
  }

  if (m_enumHasBeenSet) {
    Aws::Utils::Array<JsonValue> enumJsonList(m_enum.size());
    for (unsigned enumIndex = 0; enumIndex < enumJsonList.GetLength(); ++enumIndex) {
      enumJsonList[enumIndex].AsString(m_enum[enumIndex]);
    }
    payload.WithArray("enum", std::move(enumJsonList));
  }

  if (m_minLengthHasBeenSet) {
    payload.WithInteger("minLength", m_minLength);
  }

  if (m_maxLengthHasBeenSet) {
    payload.WithInteger("maxLength", m_maxLength);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
