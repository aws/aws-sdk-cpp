/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/HttpInterfaceOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

HttpInterfaceOptions::HttpInterfaceOptions(JsonView jsonValue) { *this = jsonValue; }

HttpInterfaceOptions& HttpInterfaceOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("authentication")) {
    m_authentication = jsonValue.GetObject("authentication");
    m_authenticationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("basePath")) {
    m_basePath = jsonValue.GetString("basePath");
    m_basePathHasBeenSet = true;
  }
  return *this;
}

JsonValue HttpInterfaceOptions::Jsonize() const {
  JsonValue payload;

  if (m_authenticationHasBeenSet) {
    payload.WithObject("authentication", m_authentication.Jsonize());
  }

  if (m_basePathHasBeenSet) {
    payload.WithString("basePath", m_basePath);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
