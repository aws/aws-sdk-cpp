/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiPublicKeySource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiPublicKeySource::ApiPublicKeySource(JsonView jsonValue) { *this = jsonValue; }

ApiPublicKeySource& ApiPublicKeySource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("jwksKeySource")) {
    m_jwksKeySource = jsonValue.GetObject("jwksKeySource");
    m_jwksKeySourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("kmsKeySource")) {
    m_kmsKeySource = jsonValue.GetObject("kmsKeySource");
    m_kmsKeySourceHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiPublicKeySource::Jsonize() const {
  JsonValue payload;

  if (m_jwksKeySourceHasBeenSet) {
    payload.WithObject("jwksKeySource", m_jwksKeySource.Jsonize());
  }

  if (m_kmsKeySourceHasBeenSet) {
    payload.WithObject("kmsKeySource", m_kmsKeySource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
