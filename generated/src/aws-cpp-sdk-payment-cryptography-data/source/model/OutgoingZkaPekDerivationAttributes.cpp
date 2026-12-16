/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/model/OutgoingZkaPekDerivationAttributes.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

OutgoingZkaPekDerivationAttributes::OutgoingZkaPekDerivationAttributes(JsonView jsonValue) { *this = jsonValue; }

OutgoingZkaPekDerivationAttributes& OutgoingZkaPekDerivationAttributes::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RandomValue")) {
    m_randomValue = jsonValue.GetString("RandomValue");
    m_randomValueHasBeenSet = true;
  }
  return *this;
}

JsonValue OutgoingZkaPekDerivationAttributes::Jsonize() const {
  JsonValue payload;

  if (m_randomValueHasBeenSet) {
    payload.WithString("RandomValue", m_randomValue);
  }

  return payload;
}

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
