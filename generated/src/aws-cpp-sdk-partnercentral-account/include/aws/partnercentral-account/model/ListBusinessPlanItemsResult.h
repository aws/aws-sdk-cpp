/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanItemSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {
class ListBusinessPlanItemsResult {
 public:
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanItemsResult() = default;
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanItemsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanItemsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The items on this page.</p>
   */
  inline const Aws::Vector<BusinessPlanItemSummary>& GetBusinessPlanItemSummaryList() const { return m_businessPlanItemSummaryList; }
  template <typename BusinessPlanItemSummaryListT = Aws::Vector<BusinessPlanItemSummary>>
  void SetBusinessPlanItemSummaryList(BusinessPlanItemSummaryListT&& value) {
    m_businessPlanItemSummaryListHasBeenSet = true;
    m_businessPlanItemSummaryList = std::forward<BusinessPlanItemSummaryListT>(value);
  }
  template <typename BusinessPlanItemSummaryListT = Aws::Vector<BusinessPlanItemSummary>>
  ListBusinessPlanItemsResult& WithBusinessPlanItemSummaryList(BusinessPlanItemSummaryListT&& value) {
    SetBusinessPlanItemSummaryList(std::forward<BusinessPlanItemSummaryListT>(value));
    return *this;
  }
  template <typename BusinessPlanItemSummaryListT = BusinessPlanItemSummary>
  ListBusinessPlanItemsResult& AddBusinessPlanItemSummaryList(BusinessPlanItemSummaryListT&& value) {
    m_businessPlanItemSummaryListHasBeenSet = true;
    m_businessPlanItemSummaryList.emplace_back(std::forward<BusinessPlanItemSummaryListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results. A page can contain fewer results than
   * <code>MaxResults</code>, or none, while more results remain. The response
   * doesn't include this field when there are no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListBusinessPlanItemsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListBusinessPlanItemsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<BusinessPlanItemSummary> m_businessPlanItemSummaryList;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_businessPlanItemSummaryListHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
