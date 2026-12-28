/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/CreditPurchase.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {
class ListCreditPurchasesResult {
 public:
  AWS_KIROADMIN_API ListCreditPurchasesResult() = default;
  AWS_KIROADMIN_API ListCreditPurchasesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_KIROADMIN_API ListCreditPurchasesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The credit purchases for the credit pool that match <code>status</code>, if
   * you specified one.</p>
   */
  inline const Aws::Vector<CreditPurchase>& GetCreditPurchases() const { return m_creditPurchases; }
  template <typename CreditPurchasesT = Aws::Vector<CreditPurchase>>
  void SetCreditPurchases(CreditPurchasesT&& value) {
    m_creditPurchasesHasBeenSet = true;
    m_creditPurchases = std::forward<CreditPurchasesT>(value);
  }
  template <typename CreditPurchasesT = Aws::Vector<CreditPurchase>>
  ListCreditPurchasesResult& WithCreditPurchases(CreditPurchasesT&& value) {
    SetCreditPurchases(std::forward<CreditPurchasesT>(value));
    return *this;
  }
  template <typename CreditPurchasesT = CreditPurchase>
  ListCreditPurchasesResult& AddCreditPurchases(CreditPurchasesT&& value) {
    m_creditPurchasesHasBeenSet = true;
    m_creditPurchases.emplace_back(std::forward<CreditPurchasesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use in a later request to get the next page of results. Absent
   * when there are no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCreditPurchasesResult& WithNextToken(NextTokenT&& value) {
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
  ListCreditPurchasesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<CreditPurchase> m_creditPurchases;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_creditPurchasesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
