/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/StorageLensConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

StorageLensConfiguration::StorageLensConfiguration(JsonView jsonValue) { *this = jsonValue; }

StorageLensConfiguration& StorageLensConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("advancedMetricsCategories")) {
    Aws::Utils::Array<JsonView> advancedMetricsCategoriesJsonList = jsonValue.GetArray("advancedMetricsCategories");
    for (unsigned advancedMetricsCategoriesIndex = 0; advancedMetricsCategoriesIndex < advancedMetricsCategoriesJsonList.GetLength();
         ++advancedMetricsCategoriesIndex) {
      m_advancedMetricsCategories.push_back(StorageLensMetricsCategoryTypeMapper::GetStorageLensMetricsCategoryTypeForName(
          advancedMetricsCategoriesJsonList[advancedMetricsCategoriesIndex].AsString()));
    }
    m_advancedMetricsCategoriesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("include")) {
    m_include = jsonValue.GetObject("include");
    m_includeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("exclude")) {
    m_exclude = jsonValue.GetObject("exclude");
    m_excludeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dataExport")) {
    m_dataExport = jsonValue.GetObject("dataExport");
    m_dataExportHasBeenSet = true;
  }
  if (jsonValue.ValueExists("isEnabled")) {
    m_isEnabled = jsonValue.GetBool("isEnabled");
    m_isEnabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("awsOrg")) {
    m_awsOrg = jsonValue.GetObject("awsOrg");
    m_awsOrgHasBeenSet = true;
  }
  if (jsonValue.ValueExists("storageLensArn")) {
    m_storageLensArn = jsonValue.GetString("storageLensArn");
    m_storageLensArnHasBeenSet = true;
  }
  return *this;
}

JsonValue StorageLensConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_advancedMetricsCategoriesHasBeenSet) {
    Aws::Utils::Array<JsonValue> advancedMetricsCategoriesJsonList(m_advancedMetricsCategories.size());
    for (unsigned advancedMetricsCategoriesIndex = 0; advancedMetricsCategoriesIndex < advancedMetricsCategoriesJsonList.GetLength();
         ++advancedMetricsCategoriesIndex) {
      advancedMetricsCategoriesJsonList[advancedMetricsCategoriesIndex].AsString(
          StorageLensMetricsCategoryTypeMapper::GetNameForStorageLensMetricsCategoryType(
              m_advancedMetricsCategories[advancedMetricsCategoriesIndex]));
    }
    payload.WithArray("advancedMetricsCategories", std::move(advancedMetricsCategoriesJsonList));
  }

  if (m_includeHasBeenSet) {
    payload.WithObject("include", m_include.Jsonize());
  }

  if (m_excludeHasBeenSet) {
    payload.WithObject("exclude", m_exclude.Jsonize());
  }

  if (m_dataExportHasBeenSet) {
    payload.WithObject("dataExport", m_dataExport.Jsonize());
  }

  if (m_isEnabledHasBeenSet) {
    payload.WithBool("isEnabled", m_isEnabled);
  }

  if (m_awsOrgHasBeenSet) {
    payload.WithObject("awsOrg", m_awsOrg.Jsonize());
  }

  if (m_storageLensArnHasBeenSet) {
    payload.WithString("storageLensArn", m_storageLensArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
