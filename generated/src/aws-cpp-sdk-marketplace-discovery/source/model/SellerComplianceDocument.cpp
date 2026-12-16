/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/SellerComplianceDocument.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

SellerComplianceDocument::SellerComplianceDocument(JsonView jsonValue) { *this = jsonValue; }

SellerComplianceDocument& SellerComplianceDocument::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("contentType")) {
    m_contentType = ResourceContentTypeMapper::GetResourceContentTypeForName(jsonValue.GetString("contentType"));
    m_contentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("value")) {
    m_value = jsonValue.GetString("value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("documentType")) {
    m_documentType = SellerComplianceDocumentTypeMapper::GetSellerComplianceDocumentTypeForName(jsonValue.GetString("documentType"));
    m_documentTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue SellerComplianceDocument::Jsonize() const {
  JsonValue payload;

  if (m_contentTypeHasBeenSet) {
    payload.WithString("contentType", ResourceContentTypeMapper::GetNameForResourceContentType(m_contentType));
  }

  if (m_valueHasBeenSet) {
    payload.WithString("value", m_value);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  if (m_documentTypeHasBeenSet) {
    payload.WithString("documentType", SellerComplianceDocumentTypeMapper::GetNameForSellerComplianceDocumentType(m_documentType));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
