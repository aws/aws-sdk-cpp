/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiEndpointSchema.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiEndpointSchema::ApiEndpointSchema(JsonView jsonValue) { *this = jsonValue; }

ApiEndpointSchema& ApiEndpointSchema::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("endpointSchemaType")) {
    m_endpointSchemaType = ApiEndpointSchemaTypeMapper::GetApiEndpointSchemaTypeForName(jsonValue.GetString("endpointSchemaType"));
    m_endpointSchemaTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("schemaUrl")) {
    m_schemaUrl = jsonValue.GetString("schemaUrl");
    m_schemaUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiEndpointSchema::Jsonize() const {
  JsonValue payload;

  if (m_endpointSchemaTypeHasBeenSet) {
    payload.WithString("endpointSchemaType", ApiEndpointSchemaTypeMapper::GetNameForApiEndpointSchemaType(m_endpointSchemaType));
  }

  if (m_schemaUrlHasBeenSet) {
    payload.WithString("schemaUrl", m_schemaUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
