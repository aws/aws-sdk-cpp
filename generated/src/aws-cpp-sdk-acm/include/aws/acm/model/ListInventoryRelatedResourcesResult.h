/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryRelatedResource.h>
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
class ListInventoryRelatedResourcesResult {
 public:
  AWS_ACM_API ListInventoryRelatedResourcesResult() = default;
  AWS_ACM_API ListInventoryRelatedResourcesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACM_API ListInventoryRelatedResourcesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The related resources on this page, sorted by ResourceArn in ascending
   * order.</p>
   */
  inline const Aws::Vector<InventoryRelatedResource>& GetRelatedResources() const { return m_relatedResources; }
  template <typename RelatedResourcesT = Aws::Vector<InventoryRelatedResource>>
  void SetRelatedResources(RelatedResourcesT&& value) {
    m_relatedResourcesHasBeenSet = true;
    m_relatedResources = std::forward<RelatedResourcesT>(value);
  }
  template <typename RelatedResourcesT = Aws::Vector<InventoryRelatedResource>>
  ListInventoryRelatedResourcesResult& WithRelatedResources(RelatedResourcesT&& value) {
    SetRelatedResources(std::forward<RelatedResourcesT>(value));
    return *this;
  }
  template <typename RelatedResourcesT = InventoryRelatedResource>
  ListInventoryRelatedResourcesResult& AddRelatedResources(RelatedResourcesT&& value) {
    m_relatedResourcesHasBeenSet = true;
    m_relatedResources.emplace_back(std::forward<RelatedResourcesT>(value));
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
  ListInventoryRelatedResourcesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many related resources the certificate has in total, not only on this
   * page. Counted when each page is read, so it can change between pages if the
   * inventory changes.</p>
   */
  inline long long GetTotalCount() const { return m_totalCount; }
  inline void SetTotalCount(long long value) {
    m_totalCountHasBeenSet = true;
    m_totalCount = value;
  }
  inline ListInventoryRelatedResourcesResult& WithTotalCount(long long value) {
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
  inline ListInventoryRelatedResourcesResult& WithTotalCountRelation(TotalCountRelation value) {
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
  ListInventoryRelatedResourcesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<InventoryRelatedResource> m_relatedResources;

  Aws::String m_nextToken;

  long long m_totalCount{0};

  TotalCountRelation m_totalCountRelation{TotalCountRelation::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_relatedResourcesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_totalCountHasBeenSet = false;
  bool m_totalCountRelationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
