/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/Routing.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

Routing::Routing(JsonView jsonValue) { *this = jsonValue; }

Routing& Routing::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("alias")) {
    m_alias = jsonValue.GetObject("alias");
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("redirect")) {
    m_redirect = jsonValue.GetObject("redirect");
    m_redirectHasBeenSet = true;
  }
  return *this;
}

JsonValue Routing::Jsonize() const {
  JsonValue payload;

  if (m_aliasHasBeenSet) {
    payload.WithObject("alias", m_alias.Jsonize());
  }

  if (m_redirectHasBeenSet) {
    payload.WithObject("redirect", m_redirect.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
