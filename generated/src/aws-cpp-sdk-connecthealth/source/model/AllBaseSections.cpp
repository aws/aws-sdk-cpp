/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connecthealth/model/AllBaseSections.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectHealth {
namespace Model {

AllBaseSections::AllBaseSections(JsonView jsonValue) { *this = jsonValue; }

AllBaseSections& AllBaseSections::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue AllBaseSections::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
