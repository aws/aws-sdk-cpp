/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/NoSource.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

NoSource::NoSource(JsonView jsonValue) { *this = jsonValue; }

NoSource& NoSource::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue NoSource::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
