/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CostExplorer {
namespace Model {
class GetCostCategoriesResult {
 public:
  AWS_COSTEXPLORER_API GetCostCategoriesResult() = default;
  AWS_COSTEXPLORER_API GetCostCategoriesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_COSTEXPLORER_API GetCostCategoriesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>If the number of objects that are still available for retrieval exceeds the
   * quota, Amazon Web Services returns a NextPageToken value in the response. To
   * retrieve the next batch of objects, provide the marker from the prior call in
   * your next request.</p>
   */
  inline const Aws::String& GetNextPageToken() const { return m_nextPageToken; }
  template <typename NextPageTokenT = Aws::String>
  void SetNextPageToken(NextPageTokenT&& value) {
    m_nextPageTokenHasBeenSet = true;
    m_nextPageToken = std::forward<NextPageTokenT>(value);
  }
  template <typename NextPageTokenT = Aws::String>
  GetCostCategoriesResult& WithNextPageToken(NextPageTokenT&& value) {
    SetNextPageToken(std::forward<NextPageTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the cost categories.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCostCategoryNames() const { return m_costCategoryNames; }
  template <typename CostCategoryNamesT = Aws::Vector<Aws::String>>
  void SetCostCategoryNames(CostCategoryNamesT&& value) {
    m_costCategoryNamesHasBeenSet = true;
    m_costCategoryNames = std::forward<CostCategoryNamesT>(value);
  }
  template <typename CostCategoryNamesT = Aws::Vector<Aws::String>>
  GetCostCategoriesResult& WithCostCategoryNames(CostCategoryNamesT&& value) {
    SetCostCategoryNames(std::forward<CostCategoryNamesT>(value));
    return *this;
  }
  template <typename CostCategoryNamesT = Aws::String>
  GetCostCategoriesResult& AddCostCategoryNames(CostCategoryNamesT&& value) {
    m_costCategoryNamesHasBeenSet = true;
    m_costCategoryNames.emplace_back(std::forward<CostCategoryNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cost category values.</p> <p>If the <code>CostCategoryName</code> key
   * isn't specified in the request, the <code>CostCategoryValues</code> fields
   * aren't returned. </p>
   */
  inline const Aws::Vector<Aws::String>& GetCostCategoryValues() const { return m_costCategoryValues; }
  template <typename CostCategoryValuesT = Aws::Vector<Aws::String>>
  void SetCostCategoryValues(CostCategoryValuesT&& value) {
    m_costCategoryValuesHasBeenSet = true;
    m_costCategoryValues = std::forward<CostCategoryValuesT>(value);
  }
  template <typename CostCategoryValuesT = Aws::Vector<Aws::String>>
  GetCostCategoriesResult& WithCostCategoryValues(CostCategoryValuesT&& value) {
    SetCostCategoryValues(std::forward<CostCategoryValuesT>(value));
    return *this;
  }
  template <typename CostCategoryValuesT = Aws::String>
  GetCostCategoriesResult& AddCostCategoryValues(CostCategoryValuesT&& value) {
    m_costCategoryValuesHasBeenSet = true;
    m_costCategoryValues.emplace_back(std::forward<CostCategoryValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of objects that are returned.</p>
   */
  inline int GetReturnSize() const { return m_returnSize; }
  inline void SetReturnSize(int value) {
    m_returnSizeHasBeenSet = true;
    m_returnSize = value;
  }
  inline GetCostCategoriesResult& WithReturnSize(int value) {
    SetReturnSize(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of objects. When you specify <code>SortBy</code>,
   * <code>TotalSize</code> equals <code>ReturnSize</code>: the number of values that
   * Cost Explorer returns after it applies the <code>MaxResults</code> limit, not
   * the number of values that match the request. Without <code>SortBy</code>,
   * <code>TotalSize</code> can be greater than <code>ReturnSize</code>.</p>
   */
  inline int GetTotalSize() const { return m_totalSize; }
  inline void SetTotalSize(int value) {
    m_totalSizeHasBeenSet = true;
    m_totalSize = value;
  }
  inline GetCostCategoriesResult& WithTotalSize(int value) {
    SetTotalSize(value);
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
  GetCostCategoriesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_nextPageToken;

  Aws::Vector<Aws::String> m_costCategoryNames;

  Aws::Vector<Aws::String> m_costCategoryValues;

  int m_returnSize{0};

  int m_totalSize{0};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nextPageTokenHasBeenSet = false;
  bool m_costCategoryNamesHasBeenSet = false;
  bool m_costCategoryValuesHasBeenSet = false;
  bool m_returnSizeHasBeenSet = false;
  bool m_totalSizeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
