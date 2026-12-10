/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/pca-connector-ad/model/KeyUsageProperty.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PcaConnectorAd {
namespace Model {

KeyUsageProperty::KeyUsageProperty(JsonView jsonValue) { *this = jsonValue; }

KeyUsageProperty& KeyUsageProperty::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PropertyType")) {
    m_propertyType = KeyUsagePropertyTypeMapper::GetKeyUsagePropertyTypeForName(jsonValue.GetString("PropertyType"));
    m_propertyTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PropertyFlags")) {
    m_propertyFlags = jsonValue.GetObject("PropertyFlags");
    m_propertyFlagsHasBeenSet = true;
  }
  return *this;
}

JsonValue KeyUsageProperty::Jsonize() const {
  JsonValue payload;

  if (m_propertyTypeHasBeenSet) {
    payload.WithString("PropertyType", KeyUsagePropertyTypeMapper::GetNameForKeyUsagePropertyType(m_propertyType));
  }

  if (m_propertyFlagsHasBeenSet) {
    payload.WithObject("PropertyFlags", m_propertyFlags.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace PcaConnectorAd
}  // namespace Aws
