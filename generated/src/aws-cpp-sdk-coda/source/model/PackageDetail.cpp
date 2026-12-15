/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/PackageDetail.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

PackageDetail::PackageDetail(JsonView jsonValue) { *this = jsonValue; }

PackageDetail& PackageDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("PackageArn")) {
    m_packageArn = jsonValue.GetString("PackageArn");
    m_packageArnHasBeenSet = true;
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
  if (jsonValue.ValueExists("CapabilityArns")) {
    Aws::Utils::Array<JsonView> capabilityArnsJsonList = jsonValue.GetArray("CapabilityArns");
    for (unsigned capabilityArnsIndex = 0; capabilityArnsIndex < capabilityArnsJsonList.GetLength(); ++capabilityArnsIndex) {
      m_capabilityArns.push_back(capabilityArnsJsonList[capabilityArnsIndex].AsString());
    }
    m_capabilityArnsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue PackageDetail::Jsonize() const {
  JsonValue payload;

  if (m_packageArnHasBeenSet) {
    payload.WithString("PackageArn", m_packageArn);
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

  if (m_capabilityArnsHasBeenSet) {
    Aws::Utils::Array<JsonValue> capabilityArnsJsonList(m_capabilityArns.size());
    for (unsigned capabilityArnsIndex = 0; capabilityArnsIndex < capabilityArnsJsonList.GetLength(); ++capabilityArnsIndex) {
      capabilityArnsJsonList[capabilityArnsIndex].AsString(m_capabilityArns[capabilityArnsIndex]);
    }
    payload.WithArray("CapabilityArns", std::move(capabilityArnsJsonList));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
