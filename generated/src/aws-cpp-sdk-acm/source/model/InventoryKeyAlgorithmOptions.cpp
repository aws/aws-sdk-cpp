/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryKeyAlgorithmOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryKeyAlgorithmOptions::InventoryKeyAlgorithmOptions(JsonView jsonValue) { *this = jsonValue; }

InventoryKeyAlgorithmOptions& InventoryKeyAlgorithmOptions::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue InventoryKeyAlgorithmOptions::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
