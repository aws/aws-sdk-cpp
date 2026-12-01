/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/ContextAttribute.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

ContextAttribute::ContextAttribute(JsonView jsonValue) { *this = jsonValue; }

ContextAttribute& ContextAttribute::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Key")) {
    m_key = jsonValue.GetString("Key");
    m_keyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ContextAttributeProviderTypeMapper::GetContextAttributeProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue ContextAttribute::Jsonize() const {
  JsonValue payload;

  if (m_keyHasBeenSet) {
    payload.WithString("Key", m_key);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("ProviderType", ContextAttributeProviderTypeMapper::GetNameForContextAttributeProviderType(m_providerType));
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
