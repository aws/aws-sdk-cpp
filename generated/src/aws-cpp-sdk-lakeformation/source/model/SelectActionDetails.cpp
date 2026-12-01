/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/SelectActionDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

SelectActionDetails::SelectActionDetails(JsonView jsonValue) { *this = jsonValue; }

SelectActionDetails& SelectActionDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AuthorizedColumns")) {
    Aws::Utils::Array<JsonView> authorizedColumnsJsonList = jsonValue.GetArray("AuthorizedColumns");
    for (unsigned authorizedColumnsIndex = 0; authorizedColumnsIndex < authorizedColumnsJsonList.GetLength(); ++authorizedColumnsIndex) {
      m_authorizedColumns.push_back(authorizedColumnsJsonList[authorizedColumnsIndex].AsString());
    }
    m_authorizedColumnsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RowFilter")) {
    m_rowFilter = jsonValue.GetObject("RowFilter");
    m_rowFilterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CellFilters")) {
    Aws::Utils::Array<JsonView> cellFiltersJsonList = jsonValue.GetArray("CellFilters");
    for (unsigned cellFiltersIndex = 0; cellFiltersIndex < cellFiltersJsonList.GetLength(); ++cellFiltersIndex) {
      m_cellFilters.push_back(cellFiltersJsonList[cellFiltersIndex].AsObject());
    }
    m_cellFiltersHasBeenSet = true;
  }
  return *this;
}

JsonValue SelectActionDetails::Jsonize() const {
  JsonValue payload;

  if (m_authorizedColumnsHasBeenSet) {
    Aws::Utils::Array<JsonValue> authorizedColumnsJsonList(m_authorizedColumns.size());
    for (unsigned authorizedColumnsIndex = 0; authorizedColumnsIndex < authorizedColumnsJsonList.GetLength(); ++authorizedColumnsIndex) {
      authorizedColumnsJsonList[authorizedColumnsIndex].AsString(m_authorizedColumns[authorizedColumnsIndex]);
    }
    payload.WithArray("AuthorizedColumns", std::move(authorizedColumnsJsonList));
  }

  if (m_rowFilterHasBeenSet) {
    payload.WithObject("RowFilter", m_rowFilter.Jsonize());
  }

  if (m_cellFiltersHasBeenSet) {
    Aws::Utils::Array<JsonValue> cellFiltersJsonList(m_cellFilters.size());
    for (unsigned cellFiltersIndex = 0; cellFiltersIndex < cellFiltersJsonList.GetLength(); ++cellFiltersIndex) {
      cellFiltersJsonList[cellFiltersIndex].AsObject(m_cellFilters[cellFiltersIndex].Jsonize());
    }
    payload.WithArray("CellFilters", std::move(cellFiltersJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
