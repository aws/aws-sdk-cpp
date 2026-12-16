/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/model/ZkaEncryptAttributes.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

ZkaEncryptAttributes::ZkaEncryptAttributes(JsonView jsonValue) { *this = jsonValue; }

ZkaEncryptAttributes& ZkaEncryptAttributes::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Mode")) {
    m_mode = ZkaEncryptionModeMapper::GetZkaEncryptionModeForName(jsonValue.GetString("Mode"));
    m_modeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RandomValue")) {
    m_randomValue = jsonValue.GetString("RandomValue");
    m_randomValueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InitializationVector")) {
    m_initializationVector = jsonValue.GetString("InitializationVector");
    m_initializationVectorHasBeenSet = true;
  }
  return *this;
}

JsonValue ZkaEncryptAttributes::Jsonize() const {
  JsonValue payload;

  if (m_modeHasBeenSet) {
    payload.WithString("Mode", ZkaEncryptionModeMapper::GetNameForZkaEncryptionMode(m_mode));
  }

  if (m_randomValueHasBeenSet) {
    payload.WithString("RandomValue", m_randomValue);
  }

  if (m_initializationVectorHasBeenSet) {
    payload.WithString("InitializationVector", m_initializationVector);
  }

  return payload;
}

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
