/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SqlColumnMetadata.h>
#include <aws/context/model/SqlRow.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
class ExecuteSqlResult {
 public:
  AWS_CONTEXT_API ExecuteSqlResult() = default;
  AWS_CONTEXT_API ExecuteSqlResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API ExecuteSqlResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>One entry per result column, in result order. <code>rows[i].values[j]</code>
   * is the value of <code>columnMetadata[j]</code>.</p>
   */
  inline const Aws::Vector<SqlColumnMetadata>& GetColumnMetadata() const { return m_columnMetadata; }
  template <typename ColumnMetadataT = Aws::Vector<SqlColumnMetadata>>
  void SetColumnMetadata(ColumnMetadataT&& value) {
    m_columnMetadataHasBeenSet = true;
    m_columnMetadata = std::forward<ColumnMetadataT>(value);
  }
  template <typename ColumnMetadataT = Aws::Vector<SqlColumnMetadata>>
  ExecuteSqlResult& WithColumnMetadata(ColumnMetadataT&& value) {
    SetColumnMetadata(std::forward<ColumnMetadataT>(value));
    return *this;
  }
  template <typename ColumnMetadataT = SqlColumnMetadata>
  ExecuteSqlResult& AddColumnMetadata(ColumnMetadataT&& value) {
    m_columnMetadataHasBeenSet = true;
    m_columnMetadata.emplace_back(std::forward<ColumnMetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The result rows, in result order. Each row holds a positional list of typed
   * values, one per column.</p>
   */
  inline const Aws::Vector<SqlRow>& GetRows() const { return m_rows; }
  template <typename RowsT = Aws::Vector<SqlRow>>
  void SetRows(RowsT&& value) {
    m_rowsHasBeenSet = true;
    m_rows = std::forward<RowsT>(value);
  }
  template <typename RowsT = Aws::Vector<SqlRow>>
  ExecuteSqlResult& WithRows(RowsT&& value) {
    SetRows(std::forward<RowsT>(value));
    return *this;
  }
  template <typename RowsT = SqlRow>
  ExecuteSqlResult& AddRows(RowsT&& value) {
    m_rowsHasBeenSet = true;
    m_rows.emplace_back(std::forward<RowsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  ExecuteSqlResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<SqlColumnMetadata> m_columnMetadata;

  Aws::Vector<SqlRow> m_rows;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_columnMetadataHasBeenSet = false;
  bool m_rowsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
