/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/HttpInterfaceDefaults.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

HttpInterfaceDefaults::HttpInterfaceDefaults(JsonView jsonValue) { *this = jsonValue; }

HttpInterfaceDefaults& HttpInterfaceDefaults::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("authentication")) {
    m_authentication = jsonValue.GetObject("authentication");
    m_authenticationHasBeenSet = true;
  }
  return *this;
}

JsonValue HttpInterfaceDefaults::Jsonize() const {
  JsonValue payload;

  if (m_authenticationHasBeenSet) {
    payload.WithObject("authentication", m_authentication.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
