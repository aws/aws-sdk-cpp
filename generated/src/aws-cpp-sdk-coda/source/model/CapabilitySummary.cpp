/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CapabilitySummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

CapabilitySummary::CapabilitySummary(JsonView jsonValue) { *this = jsonValue; }

CapabilitySummary& CapabilitySummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapabilityArn")) {
    m_capabilityArn = jsonValue.GetString("CapabilityArn");
    m_capabilityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnerType")) {
    m_ownerType = OwnerTypeMapper::GetOwnerTypeForName(jsonValue.GetString("OwnerType"));
    m_ownerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = CapabilityTypeMapper::GetCapabilityTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DefaultRoleName")) {
    m_defaultRoleName = jsonValue.GetString("DefaultRoleName");
    m_defaultRoleNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue CapabilitySummary::Jsonize() const {
  JsonValue payload;

  if (m_capabilityArnHasBeenSet) {
    payload.WithString("CapabilityArn", m_capabilityArn);
  }

  if (m_ownerTypeHasBeenSet) {
    payload.WithString("OwnerType", OwnerTypeMapper::GetNameForOwnerType(m_ownerType));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", CapabilityTypeMapper::GetNameForCapabilityType(m_type));
  }

  if (m_defaultRoleNameHasBeenSet) {
    payload.WithString("DefaultRoleName", m_defaultRoleName);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
