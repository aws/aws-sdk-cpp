/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/CellFilter.h>
#include <aws/lakeformation/model/RowFilter.h>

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
 * <p>Details about a principal's <code>SELECT</code> access on a
 * table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/SelectActionDetails">AWS
 * API Reference</a></p>
 */
class SelectActionDetails {
 public:
  AWS_LAKEFORMATION_API SelectActionDetails() = default;
  AWS_LAKEFORMATION_API SelectActionDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API SelectActionDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The columns the principal can access. Present only when access is limited to
   * some columns.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAuthorizedColumns() const { return m_authorizedColumns; }
  inline bool AuthorizedColumnsHasBeenSet() const { return m_authorizedColumnsHasBeenSet; }
  template <typename AuthorizedColumnsT = Aws::Vector<Aws::String>>
  void SetAuthorizedColumns(AuthorizedColumnsT&& value) {
    m_authorizedColumnsHasBeenSet = true;
    m_authorizedColumns = std::forward<AuthorizedColumnsT>(value);
  }
  template <typename AuthorizedColumnsT = Aws::Vector<Aws::String>>
  SelectActionDetails& WithAuthorizedColumns(AuthorizedColumnsT&& value) {
    SetAuthorizedColumns(std::forward<AuthorizedColumnsT>(value));
    return *this;
  }
  template <typename AuthorizedColumnsT = Aws::String>
  SelectActionDetails& AddAuthorizedColumns(AuthorizedColumnsT&& value) {
    m_authorizedColumnsHasBeenSet = true;
    m_authorizedColumns.emplace_back(std::forward<AuthorizedColumnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The row filter that applies to the principal's access. Present only when
   * access is limited to some rows.</p>
   */
  inline const RowFilter& GetRowFilter() const { return m_rowFilter; }
  inline bool RowFilterHasBeenSet() const { return m_rowFilterHasBeenSet; }
  template <typename RowFilterT = RowFilter>
  void SetRowFilter(RowFilterT&& value) {
    m_rowFilterHasBeenSet = true;
    m_rowFilter = std::forward<RowFilterT>(value);
  }
  template <typename RowFilterT = RowFilter>
  SelectActionDetails& WithRowFilter(RowFilterT&& value) {
    SetRowFilter(std::forward<RowFilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The row filter that applies to each column. Present only when different row
   * filters apply to different columns.</p>
   */
  inline const Aws::Vector<CellFilter>& GetCellFilters() const { return m_cellFilters; }
  inline bool CellFiltersHasBeenSet() const { return m_cellFiltersHasBeenSet; }
  template <typename CellFiltersT = Aws::Vector<CellFilter>>
  void SetCellFilters(CellFiltersT&& value) {
    m_cellFiltersHasBeenSet = true;
    m_cellFilters = std::forward<CellFiltersT>(value);
  }
  template <typename CellFiltersT = Aws::Vector<CellFilter>>
  SelectActionDetails& WithCellFilters(CellFiltersT&& value) {
    SetCellFilters(std::forward<CellFiltersT>(value));
    return *this;
  }
  template <typename CellFiltersT = CellFilter>
  SelectActionDetails& AddCellFilters(CellFiltersT&& value) {
    m_cellFiltersHasBeenSet = true;
    m_cellFilters.emplace_back(std::forward<CellFiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_authorizedColumns;

  RowFilter m_rowFilter;

  Aws::Vector<CellFilter> m_cellFilters;
  bool m_authorizedColumnsHasBeenSet = false;
  bool m_rowFilterHasBeenSet = false;
  bool m_cellFiltersHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
