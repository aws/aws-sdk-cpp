/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/RegistryCatalogData.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

RegistryCatalogData::RegistryCatalogData(JsonView jsonValue) { *this = jsonValue; }

RegistryCatalogData& RegistryCatalogData::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logoUrl")) {
    m_logoUrl = jsonValue.GetString("logoUrl");
    m_logoUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue RegistryCatalogData::Jsonize() const {
  JsonValue payload;

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_logoUrlHasBeenSet) {
    payload.WithString("logoUrl", m_logoUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
