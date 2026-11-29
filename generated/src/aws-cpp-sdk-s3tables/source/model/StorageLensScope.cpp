/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/StorageLensScope.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

StorageLensScope::StorageLensScope(JsonView jsonValue) { *this = jsonValue; }

StorageLensScope& StorageLensScope::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("tableBuckets")) {
    Aws::Utils::Array<JsonView> tableBucketsJsonList = jsonValue.GetArray("tableBuckets");
    for (unsigned tableBucketsIndex = 0; tableBucketsIndex < tableBucketsJsonList.GetLength(); ++tableBucketsIndex) {
      m_tableBuckets.push_back(tableBucketsJsonList[tableBucketsIndex].AsString());
    }
    m_tableBucketsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("regions")) {
    Aws::Utils::Array<JsonView> regionsJsonList = jsonValue.GetArray("regions");
    for (unsigned regionsIndex = 0; regionsIndex < regionsJsonList.GetLength(); ++regionsIndex) {
      m_regions.push_back(regionsJsonList[regionsIndex].AsString());
    }
    m_regionsHasBeenSet = true;
  }
  return *this;
}

JsonValue StorageLensScope::Jsonize() const {
  JsonValue payload;

  if (m_tableBucketsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tableBucketsJsonList(m_tableBuckets.size());
    for (unsigned tableBucketsIndex = 0; tableBucketsIndex < tableBucketsJsonList.GetLength(); ++tableBucketsIndex) {
      tableBucketsJsonList[tableBucketsIndex].AsString(m_tableBuckets[tableBucketsIndex]);
    }
    payload.WithArray("tableBuckets", std::move(tableBucketsJsonList));
  }

  if (m_regionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> regionsJsonList(m_regions.size());
    for (unsigned regionsIndex = 0; regionsIndex < regionsJsonList.GetLength(); ++regionsIndex) {
      regionsJsonList[regionsIndex].AsString(m_regions[regionsIndex]);
    }
    payload.WithArray("regions", std::move(regionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
