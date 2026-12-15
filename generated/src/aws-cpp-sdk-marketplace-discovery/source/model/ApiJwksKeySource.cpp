/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiJwksKeySource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiJwksKeySource::ApiJwksKeySource(JsonView jsonValue) { *this = jsonValue; }

ApiJwksKeySource& ApiJwksKeySource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("jwksUri")) {
    m_jwksUri = jsonValue.GetString("jwksUri");
    m_jwksUriHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiJwksKeySource::Jsonize() const {
  JsonValue payload;

  if (m_jwksUriHasBeenSet) {
    payload.WithString("jwksUri", m_jwksUri);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
