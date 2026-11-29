/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/FlagAttributeValue.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

FlagAttributeValue::FlagAttributeValue(JsonView jsonValue) { *this = jsonValue; }

FlagAttributeValue& FlagAttributeValue::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("string")) {
    m_string = jsonValue.GetString("string");
    m_stringHasBeenSet = true;
  }
  if (jsonValue.ValueExists("number")) {
    m_number = jsonValue.GetDouble("number");
    m_numberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("boolean")) {
    m_boolean = jsonValue.GetBool("boolean");
    m_booleanHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stringList")) {
    Aws::Utils::Array<JsonView> stringListJsonList = jsonValue.GetArray("stringList");
    for (unsigned stringListIndex = 0; stringListIndex < stringListJsonList.GetLength(); ++stringListIndex) {
      m_stringList.push_back(stringListJsonList[stringListIndex].AsString());
    }
    m_stringListHasBeenSet = true;
  }
  if (jsonValue.ValueExists("numberList")) {
    Aws::Utils::Array<JsonView> numberListJsonList = jsonValue.GetArray("numberList");
    for (unsigned numberListIndex = 0; numberListIndex < numberListJsonList.GetLength(); ++numberListIndex) {
      m_numberList.push_back(numberListJsonList[numberListIndex].AsDouble());
    }
    m_numberListHasBeenSet = true;
  }
  return *this;
}

JsonValue FlagAttributeValue::Jsonize() const {
  JsonValue payload;

  if (m_stringHasBeenSet) {
    payload.WithString("string", m_string);
  }

  if (m_numberHasBeenSet) {
    payload.WithDouble("number", m_number);
  }

  if (m_booleanHasBeenSet) {
    payload.WithBool("boolean", m_boolean);
  }

  if (m_stringListHasBeenSet) {
    Aws::Utils::Array<JsonValue> stringListJsonList(m_stringList.size());
    for (unsigned stringListIndex = 0; stringListIndex < stringListJsonList.GetLength(); ++stringListIndex) {
      stringListJsonList[stringListIndex].AsString(m_stringList[stringListIndex]);
    }
    payload.WithArray("stringList", std::move(stringListJsonList));
  }

  if (m_numberListHasBeenSet) {
    Aws::Utils::Array<JsonValue> numberListJsonList(m_numberList.size());
    for (unsigned numberListIndex = 0; numberListIndex < numberListJsonList.GetLength(); ++numberListIndex) {
      numberListJsonList[numberListIndex].AsDouble(m_numberList[numberListIndex]);
    }
    payload.WithArray("numberList", std::move(numberListJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
