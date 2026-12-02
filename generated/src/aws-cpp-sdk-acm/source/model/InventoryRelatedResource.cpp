/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryRelatedResource.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryRelatedResource::InventoryRelatedResource(JsonView jsonValue) { *this = jsonValue; }

InventoryRelatedResource& InventoryRelatedResource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ResourceType")) {
    m_resourceType = RelatedResourceTypeMapper::GetRelatedResourceTypeForName(jsonValue.GetString("ResourceType"));
    m_resourceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourceArn")) {
    m_resourceArn = jsonValue.GetString("ResourceArn");
    m_resourceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuanceType")) {
    m_issuanceType = IssuanceTypeMapper::GetIssuanceTypeForName(jsonValue.GetString("IssuanceType"));
    m_issuanceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssociationStatus")) {
    m_associationStatus = InventoryAssociationStatusMapper::GetInventoryAssociationStatusForName(jsonValue.GetString("AssociationStatus"));
    m_associationStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Metadata")) {
    m_metadata = jsonValue.GetObject("Metadata");
    m_metadataHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryRelatedResource::Jsonize() const {
  JsonValue payload;

  if (m_resourceTypeHasBeenSet) {
    payload.WithString("ResourceType", RelatedResourceTypeMapper::GetNameForRelatedResourceType(m_resourceType));
  }

  if (m_resourceArnHasBeenSet) {
    payload.WithString("ResourceArn", m_resourceArn);
  }

  if (m_issuanceTypeHasBeenSet) {
    payload.WithString("IssuanceType", IssuanceTypeMapper::GetNameForIssuanceType(m_issuanceType));
  }

  if (m_associationStatusHasBeenSet) {
    payload.WithString("AssociationStatus", InventoryAssociationStatusMapper::GetNameForInventoryAssociationStatus(m_associationStatus));
  }

  if (m_metadataHasBeenSet) {
    payload.WithObject("Metadata", m_metadata.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
