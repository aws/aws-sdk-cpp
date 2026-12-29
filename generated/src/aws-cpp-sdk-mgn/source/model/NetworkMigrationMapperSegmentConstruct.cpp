/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mgn/model/NetworkMigrationMapperSegmentConstruct.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace mgn {
namespace Model {

NetworkMigrationMapperSegmentConstruct::NetworkMigrationMapperSegmentConstruct(JsonView jsonValue) { *this = jsonValue; }

NetworkMigrationMapperSegmentConstruct& NetworkMigrationMapperSegmentConstruct::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("constructID")) {
    m_constructID = jsonValue.GetString("constructID");
    m_constructIDHasBeenSet = true;
  }
  if (jsonValue.ValueExists("constructType")) {
    m_constructType = jsonValue.GetString("constructType");
    m_constructTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logicalID")) {
    m_logicalID = jsonValue.GetString("logicalID");
    m_logicalIDHasBeenSet = true;
  }
  if (jsonValue.ValueExists("excluded")) {
    m_excluded = jsonValue.GetBool("excluded");
    m_excludedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("properties")) {
    Aws::Map<Aws::String, JsonView> propertiesJsonMap = jsonValue.GetObject("properties").GetAllObjects();
    for (auto& propertiesItem : propertiesJsonMap) {
      m_properties[propertiesItem.first] = propertiesItem.second.AsString();
    }
    m_propertiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("enrichedProperties")) {
    Aws::Map<Aws::String, JsonView> enrichedPropertiesJsonMap = jsonValue.GetObject("enrichedProperties").GetAllObjects();
    for (auto& enrichedPropertiesItem : enrichedPropertiesJsonMap) {
      m_enrichedProperties[enrichedPropertiesItem.first] = enrichedPropertiesItem.second.AsObject();
    }
    m_enrichedPropertiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("configuration")) {
    m_configuration = jsonValue.GetObject("configuration");
    m_configurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resourceConfiguration")) {
    m_resourceConfiguration = jsonValue.GetObject("resourceConfiguration");
    m_resourceConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkMigrationMapperSegmentConstruct::Jsonize() const {
  JsonValue payload;

  if (m_constructIDHasBeenSet) {
    payload.WithString("constructID", m_constructID);
  }

  if (m_constructTypeHasBeenSet) {
    payload.WithString("constructType", m_constructType);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_logicalIDHasBeenSet) {
    payload.WithString("logicalID", m_logicalID);
  }

  if (m_excludedHasBeenSet) {
    payload.WithBool("excluded", m_excluded);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_propertiesHasBeenSet) {
    JsonValue propertiesJsonMap;
    for (auto& propertiesItem : m_properties) {
      propertiesJsonMap.WithString(propertiesItem.first, propertiesItem.second);
    }
    payload.WithObject("properties", std::move(propertiesJsonMap));
  }

  if (m_enrichedPropertiesHasBeenSet) {
    JsonValue enrichedPropertiesJsonMap;
    for (auto& enrichedPropertiesItem : m_enrichedProperties) {
      enrichedPropertiesJsonMap.WithObject(enrichedPropertiesItem.first, enrichedPropertiesItem.second.View());
    }
    payload.WithObject("enrichedProperties", std::move(enrichedPropertiesJsonMap));
  }

  if (m_configurationHasBeenSet) {
    payload.WithObject("configuration", m_configuration.Jsonize());
  }

  if (m_resourceConfigurationHasBeenSet) {
    payload.WithObject("resourceConfiguration", m_resourceConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace mgn
}  // namespace Aws
