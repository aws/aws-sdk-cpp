/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiKmsKeySource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiKmsKeySource::ApiKmsKeySource(JsonView jsonValue) { *this = jsonValue; }

ApiKmsKeySource& ApiKmsKeySource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("aliasArn")) {
    m_aliasArn = jsonValue.GetString("aliasArn");
    m_aliasArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("roleArn")) {
    m_roleArn = jsonValue.GetString("roleArn");
    m_roleArnHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKmsKeySource::Jsonize() const {
  JsonValue payload;

  if (m_aliasArnHasBeenSet) {
    payload.WithString("aliasArn", m_aliasArn);
  }

  if (m_roleArnHasBeenSet) {
    payload.WithString("roleArn", m_roleArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
