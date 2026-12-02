/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/RepositoryCatalogData.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

RepositoryCatalogData::RepositoryCatalogData(JsonView jsonValue) { *this = jsonValue; }

RepositoryCatalogData& RepositoryCatalogData::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("architectures")) {
    Aws::Utils::Array<JsonView> architecturesJsonList = jsonValue.GetArray("architectures");
    for (unsigned architecturesIndex = 0; architecturesIndex < architecturesJsonList.GetLength(); ++architecturesIndex) {
      m_architectures.push_back(architecturesJsonList[architecturesIndex].AsString());
    }
    m_architecturesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("operatingSystems")) {
    Aws::Utils::Array<JsonView> operatingSystemsJsonList = jsonValue.GetArray("operatingSystems");
    for (unsigned operatingSystemsIndex = 0; operatingSystemsIndex < operatingSystemsJsonList.GetLength(); ++operatingSystemsIndex) {
      m_operatingSystems.push_back(operatingSystemsJsonList[operatingSystemsIndex].AsString());
    }
    m_operatingSystemsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logoUrl")) {
    m_logoUrl = jsonValue.GetString("logoUrl");
    m_logoUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("aboutText")) {
    m_aboutText = jsonValue.GetString("aboutText");
    m_aboutTextHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageText")) {
    m_usageText = jsonValue.GetString("usageText");
    m_usageTextHasBeenSet = true;
  }
  if (jsonValue.ValueExists("marketplaceCertified")) {
    m_marketplaceCertified = jsonValue.GetBool("marketplaceCertified");
    m_marketplaceCertifiedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("categories")) {
    Aws::Utils::Array<JsonView> categoriesJsonList = jsonValue.GetArray("categories");
    for (unsigned categoriesIndex = 0; categoriesIndex < categoriesJsonList.GetLength(); ++categoriesIndex) {
      m_categories.push_back(RepositoryCategoryMapper::GetRepositoryCategoryForName(categoriesJsonList[categoriesIndex].AsString()));
    }
    m_categoriesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("badges")) {
    Aws::Utils::Array<JsonView> badgesJsonList = jsonValue.GetArray("badges");
    for (unsigned badgesIndex = 0; badgesIndex < badgesJsonList.GetLength(); ++badgesIndex) {
      m_badges.push_back(RepositoryBadgeMapper::GetRepositoryBadgeForName(badgesJsonList[badgesIndex].AsString()));
    }
    m_badgesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("artifactTypes")) {
    Aws::Utils::Array<JsonView> artifactTypesJsonList = jsonValue.GetArray("artifactTypes");
    for (unsigned artifactTypesIndex = 0; artifactTypesIndex < artifactTypesJsonList.GetLength(); ++artifactTypesIndex) {
      m_artifactTypes.push_back(
          RepositoryArtifactTypeMapper::GetRepositoryArtifactTypeForName(artifactTypesJsonList[artifactTypesIndex].AsString()));
    }
    m_artifactTypesHasBeenSet = true;
  }
  return *this;
}

JsonValue RepositoryCatalogData::Jsonize() const {
  JsonValue payload;

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_architecturesHasBeenSet) {
    Aws::Utils::Array<JsonValue> architecturesJsonList(m_architectures.size());
    for (unsigned architecturesIndex = 0; architecturesIndex < architecturesJsonList.GetLength(); ++architecturesIndex) {
      architecturesJsonList[architecturesIndex].AsString(m_architectures[architecturesIndex]);
    }
    payload.WithArray("architectures", std::move(architecturesJsonList));
  }

  if (m_operatingSystemsHasBeenSet) {
    Aws::Utils::Array<JsonValue> operatingSystemsJsonList(m_operatingSystems.size());
    for (unsigned operatingSystemsIndex = 0; operatingSystemsIndex < operatingSystemsJsonList.GetLength(); ++operatingSystemsIndex) {
      operatingSystemsJsonList[operatingSystemsIndex].AsString(m_operatingSystems[operatingSystemsIndex]);
    }
    payload.WithArray("operatingSystems", std::move(operatingSystemsJsonList));
  }

  if (m_logoUrlHasBeenSet) {
    payload.WithString("logoUrl", m_logoUrl);
  }

  if (m_aboutTextHasBeenSet) {
    payload.WithString("aboutText", m_aboutText);
  }

  if (m_usageTextHasBeenSet) {
    payload.WithString("usageText", m_usageText);
  }

  if (m_marketplaceCertifiedHasBeenSet) {
    payload.WithBool("marketplaceCertified", m_marketplaceCertified);
  }

  if (m_categoriesHasBeenSet) {
    Aws::Utils::Array<JsonValue> categoriesJsonList(m_categories.size());
    for (unsigned categoriesIndex = 0; categoriesIndex < categoriesJsonList.GetLength(); ++categoriesIndex) {
      categoriesJsonList[categoriesIndex].AsString(RepositoryCategoryMapper::GetNameForRepositoryCategory(m_categories[categoriesIndex]));
    }
    payload.WithArray("categories", std::move(categoriesJsonList));
  }

  if (m_badgesHasBeenSet) {
    Aws::Utils::Array<JsonValue> badgesJsonList(m_badges.size());
    for (unsigned badgesIndex = 0; badgesIndex < badgesJsonList.GetLength(); ++badgesIndex) {
      badgesJsonList[badgesIndex].AsString(RepositoryBadgeMapper::GetNameForRepositoryBadge(m_badges[badgesIndex]));
    }
    payload.WithArray("badges", std::move(badgesJsonList));
  }

  if (m_artifactTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> artifactTypesJsonList(m_artifactTypes.size());
    for (unsigned artifactTypesIndex = 0; artifactTypesIndex < artifactTypesJsonList.GetLength(); ++artifactTypesIndex) {
      artifactTypesJsonList[artifactTypesIndex].AsString(
          RepositoryArtifactTypeMapper::GetNameForRepositoryArtifactType(m_artifactTypes[artifactTypesIndex]));
    }
    payload.WithArray("artifactTypes", std::move(artifactTypesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
