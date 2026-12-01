/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryInUseOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryInUseOptions::InventoryInUseOptions(JsonView jsonValue) { *this = jsonValue; }

InventoryInUseOptions& InventoryInUseOptions::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue InventoryInUseOptions::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
