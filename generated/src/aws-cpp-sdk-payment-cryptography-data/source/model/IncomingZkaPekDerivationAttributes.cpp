/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/model/IncomingZkaPekDerivationAttributes.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

IncomingZkaPekDerivationAttributes::IncomingZkaPekDerivationAttributes(JsonView jsonValue) { *this = jsonValue; }

IncomingZkaPekDerivationAttributes& IncomingZkaPekDerivationAttributes::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RandomValue")) {
    m_randomValue = jsonValue.GetString("RandomValue");
    m_randomValueHasBeenSet = true;
  }
  return *this;
}

JsonValue IncomingZkaPekDerivationAttributes::Jsonize() const {
  JsonValue payload;

  if (m_randomValueHasBeenSet) {
    payload.WithString("RandomValue", m_randomValue);
  }

  return payload;
}

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
