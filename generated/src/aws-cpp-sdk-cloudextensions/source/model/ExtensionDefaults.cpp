/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ExtensionDefaults.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ExtensionDefaults::ExtensionDefaults(JsonView jsonValue) { *this = jsonValue; }

ExtensionDefaults& ExtensionDefaults::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("executionRole")) {
    m_executionRole = jsonValue.GetString("executionRole");
    m_executionRoleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("interfaceDefaults")) {
    m_interfaceDefaults = jsonValue.GetObject("interfaceDefaults");
    m_interfaceDefaultsHasBeenSet = true;
  }
  return *this;
}

JsonValue ExtensionDefaults::Jsonize() const {
  JsonValue payload;

  if (m_executionRoleHasBeenSet) {
    payload.WithString("executionRole", m_executionRole);
  }

  if (m_interfaceDefaultsHasBeenSet) {
    payload.WithObject("interfaceDefaults", m_interfaceDefaults.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
