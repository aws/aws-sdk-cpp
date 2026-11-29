/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/InterfaceOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

InterfaceOptions::InterfaceOptions(JsonView jsonValue) { *this = jsonValue; }

InterfaceOptions& InterfaceOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("http")) {
    m_http = jsonValue.GetObject("http");
    m_httpHasBeenSet = true;
  }
  return *this;
}

JsonValue InterfaceOptions::Jsonize() const {
  JsonValue payload;

  if (m_httpHasBeenSet) {
    payload.WithObject("http", m_http.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
