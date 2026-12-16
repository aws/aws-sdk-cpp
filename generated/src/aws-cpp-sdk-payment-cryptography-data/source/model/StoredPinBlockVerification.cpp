/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/model/StoredPinBlockVerification.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

StoredPinBlockVerification::StoredPinBlockVerification(JsonView jsonValue) { *this = jsonValue; }

StoredPinBlockVerification& StoredPinBlockVerification::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EncryptedPinBlock")) {
    m_encryptedPinBlock = jsonValue.GetString("EncryptedPinBlock");
    m_encryptedPinBlockHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PinBlockFormat")) {
    m_pinBlockFormat = PinBlockFormatForPinDataMapper::GetPinBlockFormatForPinDataForName(jsonValue.GetString("PinBlockFormat"));
    m_pinBlockFormatHasBeenSet = true;
  }
  return *this;
}

JsonValue StoredPinBlockVerification::Jsonize() const {
  JsonValue payload;

  if (m_encryptedPinBlockHasBeenSet) {
    payload.WithString("EncryptedPinBlock", m_encryptedPinBlock);
  }

  if (m_pinBlockFormatHasBeenSet) {
    payload.WithString("PinBlockFormat", PinBlockFormatForPinDataMapper::GetNameForPinBlockFormatForPinData(m_pinBlockFormat));
  }

  return payload;
}

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
