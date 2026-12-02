/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/ConditionValue.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

ConditionValue::ConditionValue(JsonView jsonValue) { *this = jsonValue; }

ConditionValue& ConditionValue::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("packageIdentity")) {
    m_packageIdentity = jsonValue.GetObject("packageIdentity");
    m_packageIdentityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("severity")) {
    m_severity = InspectorSeverityMapper::GetInspectorSeverityForName(jsonValue.GetString("severity"));
    m_severityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stringValue")) {
    m_stringValue = jsonValue.GetString("stringValue");
    m_stringValueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stringSet")) {
    Aws::Utils::Array<JsonView> stringSetJsonList = jsonValue.GetArray("stringSet");
    for (unsigned stringSetIndex = 0; stringSetIndex < stringSetJsonList.GetLength(); ++stringSetIndex) {
      m_stringSet.push_back(stringSetJsonList[stringSetIndex].AsString());
    }
    m_stringSetHasBeenSet = true;
  }
  return *this;
}

JsonValue ConditionValue::Jsonize() const {
  JsonValue payload;

  if (m_packageIdentityHasBeenSet) {
    payload.WithObject("packageIdentity", m_packageIdentity.Jsonize());
  }

  if (m_severityHasBeenSet) {
    payload.WithString("severity", InspectorSeverityMapper::GetNameForInspectorSeverity(m_severity));
  }

  if (m_stringValueHasBeenSet) {
    payload.WithString("stringValue", m_stringValue);
  }

  if (m_stringSetHasBeenSet) {
    Aws::Utils::Array<JsonValue> stringSetJsonList(m_stringSet.size());
    for (unsigned stringSetIndex = 0; stringSetIndex < stringSetJsonList.GetLength(); ++stringSetIndex) {
      stringSetJsonList[stringSetIndex].AsString(m_stringSet[stringSetIndex]);
    }
    payload.WithArray("stringSet", std::move(stringSetJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
