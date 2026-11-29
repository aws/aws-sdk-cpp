/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryCertificateTypeGroup.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryCertificateTypeGroup::InventoryCertificateTypeGroup(JsonView jsonValue) { *this = jsonValue; }

InventoryCertificateTypeGroup& InventoryCertificateTypeGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CertificateType")) {
    m_certificateType = InventoryCertificateTypeMapper::GetInventoryCertificateTypeForName(jsonValue.GetString("CertificateType"));
    m_certificateTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CertificateCount")) {
    m_certificateCount = jsonValue.GetInt64("CertificateCount");
    m_certificateCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Groups")) {
    Aws::Utils::Array<JsonView> groupsJsonList = jsonValue.GetArray("Groups");
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      m_groups.push_back(groupsJsonList[groupsIndex].AsObject());
    }
    m_groupsHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryCertificateTypeGroup::Jsonize() const {
  JsonValue payload;

  if (m_certificateTypeHasBeenSet) {
    payload.WithString("CertificateType", InventoryCertificateTypeMapper::GetNameForInventoryCertificateType(m_certificateType));
  }

  if (m_certificateCountHasBeenSet) {
    payload.WithInt64("CertificateCount", m_certificateCount);
  }

  if (m_groupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupsJsonList(m_groups.size());
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      groupsJsonList[groupsIndex].AsObject(m_groups[groupsIndex].Jsonize());
    }
    payload.WithArray("Groups", std::move(groupsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
