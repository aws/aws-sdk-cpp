/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/CellFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

CellFilter::CellFilter(JsonView jsonValue) { *this = jsonValue; }

CellFilter& CellFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ColumnName")) {
    m_columnName = jsonValue.GetString("ColumnName");
    m_columnNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RowFilterExpression")) {
    m_rowFilterExpression = jsonValue.GetString("RowFilterExpression");
    m_rowFilterExpressionHasBeenSet = true;
  }
  return *this;
}

JsonValue CellFilter::Jsonize() const {
  JsonValue payload;

  if (m_columnNameHasBeenSet) {
    payload.WithString("ColumnName", m_columnName);
  }

  if (m_rowFilterExpressionHasBeenSet) {
    payload.WithString("RowFilterExpression", m_rowFilterExpression);
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
