/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/payment-cryptography-data/model/MacAlgorithmZkaGenerate.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

MacAlgorithmZkaGenerate::MacAlgorithmZkaGenerate(JsonView jsonValue) { *this = jsonValue; }

MacAlgorithmZkaGenerate& MacAlgorithmZkaGenerate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Algorithm")) {
    m_algorithm = ZkaMacAlgorithmMapper::GetZkaMacAlgorithmForName(jsonValue.GetString("Algorithm"));
    m_algorithmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RandomValue")) {
    m_randomValue = jsonValue.GetString("RandomValue");
    m_randomValueHasBeenSet = true;
  }
  return *this;
}

JsonValue MacAlgorithmZkaGenerate::Jsonize() const {
  JsonValue payload;

  if (m_algorithmHasBeenSet) {
    payload.WithString("Algorithm", ZkaMacAlgorithmMapper::GetNameForZkaMacAlgorithm(m_algorithm));
  }

  if (m_randomValueHasBeenSet) {
    payload.WithString("RandomValue", m_randomValue);
  }

  return payload;
}

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
