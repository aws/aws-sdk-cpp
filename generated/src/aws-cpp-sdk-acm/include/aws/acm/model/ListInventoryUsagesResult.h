/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryUsage.h>
#include <aws/acm/model/TotalCountRelation.h>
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
namespace ACM {
namespace Model {
class ListInventoryUsagesResult {
 public:
  AWS_ACM_API ListInventoryUsagesResult() = default;
  AWS_ACM_API ListInventoryUsagesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACM_API ListInventoryUsagesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The usages on this page, sorted by target in ascending order.</p>
   */
  inline const Aws::Vector<InventoryUsage>& GetUsages() const { return m_usages; }
  template <typename UsagesT = Aws::Vector<InventoryUsage>>
  void SetUsages(UsagesT&& value) {
    m_usagesHasBeenSet = true;
    m_usages = std::forward<UsagesT>(value);
  }
  template <typename UsagesT = Aws::Vector<InventoryUsage>>
  ListInventoryUsagesResult& WithUsages(UsagesT&& value) {
    SetUsages(std::forward<UsagesT>(value));
    return *this;
  }
  template <typename UsagesT = InventoryUsage>
  ListInventoryUsagesResult& AddUsages(UsagesT&& value) {
    m_usagesHasBeenSet = true;
    m_usages.emplace_back(std::forward<UsagesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Pass this value as NextToken to read the next page. Absent on the last
   * page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListInventoryUsagesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many usages the certificate has in total, not only on this page. Counted
   * when each page is read, so it can change between pages if the inventory
   * changes.</p>
   */
  inline long long GetTotalCount() const { return m_totalCount; }
  inline void SetTotalCount(long long value) {
    m_totalCountHasBeenSet = true;
    m_totalCount = value;
  }
  inline ListInventoryUsagesResult& WithTotalCount(long long value) {
    SetTotalCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether TotalCount is exact or a lower bound.</p>
   */
  inline TotalCountRelation GetTotalCountRelation() const { return m_totalCountRelation; }
  inline void SetTotalCountRelation(TotalCountRelation value) {
    m_totalCountRelationHasBeenSet = true;
    m_totalCountRelation = value;
  }
  inline ListInventoryUsagesResult& WithTotalCountRelation(TotalCountRelation value) {
    SetTotalCountRelation(value);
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
  ListInventoryUsagesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<InventoryUsage> m_usages;

  Aws::String m_nextToken;

  long long m_totalCount{0};

  TotalCountRelation m_totalCountRelation{TotalCountRelation::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_usagesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_totalCountHasBeenSet = false;
  bool m_totalCountRelationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
