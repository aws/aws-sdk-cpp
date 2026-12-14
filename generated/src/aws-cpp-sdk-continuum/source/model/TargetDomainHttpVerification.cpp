/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/TargetDomainHttpVerification.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

TargetDomainHttpVerification::TargetDomainHttpVerification(JsonView jsonValue) { *this = jsonValue; }

TargetDomainHttpVerification& TargetDomainHttpVerification::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("token")) {
    m_token = jsonValue.GetString("token");
    m_tokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("routePath")) {
    m_routePath = jsonValue.GetString("routePath");
    m_routePathHasBeenSet = true;
  }
  return *this;
}

JsonValue TargetDomainHttpVerification::Jsonize() const {
  JsonValue payload;

  if (m_tokenHasBeenSet) {
    payload.WithString("token", m_token);
  }

  if (m_routePathHasBeenSet) {
    payload.WithString("routePath", m_routePath);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
