/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace LakeFormation {
namespace Model {

/**
 * <p>A row filter that applies to a column.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/CellFilter">AWS
 * API Reference</a></p>
 */
class CellFilter {
 public:
  AWS_LAKEFORMATION_API CellFilter() = default;
  AWS_LAKEFORMATION_API CellFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API CellFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the column.</p>
   */
  inline const Aws::String& GetColumnName() const { return m_columnName; }
  inline bool ColumnNameHasBeenSet() const { return m_columnNameHasBeenSet; }
  template <typename ColumnNameT = Aws::String>
  void SetColumnName(ColumnNameT&& value) {
    m_columnNameHasBeenSet = true;
    m_columnName = std::forward<ColumnNameT>(value);
  }
  template <typename ColumnNameT = Aws::String>
  CellFilter& WithColumnName(ColumnNameT&& value) {
    SetColumnName(std::forward<ColumnNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter expression for the column.</p>
   */
  inline const Aws::String& GetRowFilterExpression() const { return m_rowFilterExpression; }
  inline bool RowFilterExpressionHasBeenSet() const { return m_rowFilterExpressionHasBeenSet; }
  template <typename RowFilterExpressionT = Aws::String>
  void SetRowFilterExpression(RowFilterExpressionT&& value) {
    m_rowFilterExpressionHasBeenSet = true;
    m_rowFilterExpression = std::forward<RowFilterExpressionT>(value);
  }
  template <typename RowFilterExpressionT = Aws::String>
  CellFilter& WithRowFilterExpression(RowFilterExpressionT&& value) {
    SetRowFilterExpression(std::forward<RowFilterExpressionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_columnName;

  Aws::String m_rowFilterExpression;
  bool m_columnNameHasBeenSet = false;
  bool m_rowFilterExpressionHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
