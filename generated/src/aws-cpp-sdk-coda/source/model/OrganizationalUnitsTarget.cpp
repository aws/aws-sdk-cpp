/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/OrganizationalUnitsTarget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

OrganizationalUnitsTarget::OrganizationalUnitsTarget(JsonView jsonValue) { *this = jsonValue; }

OrganizationalUnitsTarget& OrganizationalUnitsTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ManagementAccountId")) {
    m_managementAccountId = jsonValue.GetString("ManagementAccountId");
    m_managementAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OrganizationalUnitIds")) {
    Aws::Utils::Array<JsonView> organizationalUnitIdsJsonList = jsonValue.GetArray("OrganizationalUnitIds");
    for (unsigned organizationalUnitIdsIndex = 0; organizationalUnitIdsIndex < organizationalUnitIdsJsonList.GetLength();
         ++organizationalUnitIdsIndex) {
      m_organizationalUnitIds.push_back(organizationalUnitIdsJsonList[organizationalUnitIdsIndex].AsString());
    }
    m_organizationalUnitIdsHasBeenSet = true;
  }
  return *this;
}

JsonValue OrganizationalUnitsTarget::Jsonize() const {
  JsonValue payload;

  if (m_managementAccountIdHasBeenSet) {
    payload.WithString("ManagementAccountId", m_managementAccountId);
  }

  if (m_organizationalUnitIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> organizationalUnitIdsJsonList(m_organizationalUnitIds.size());
    for (unsigned organizationalUnitIdsIndex = 0; organizationalUnitIdsIndex < organizationalUnitIdsJsonList.GetLength();
         ++organizationalUnitIdsIndex) {
      organizationalUnitIdsJsonList[organizationalUnitIdsIndex].AsString(m_organizationalUnitIds[organizationalUnitIdsIndex]);
    }
    payload.WithArray("OrganizationalUnitIds", std::move(organizationalUnitIdsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
