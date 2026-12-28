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
#include <aws/kiro-admin/model/UsageLimitSummary.h>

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
class ListUsageLimitsResult {
 public:
  AWS_KIROADMIN_API ListUsageLimitsResult() = default;
  AWS_KIROADMIN_API ListUsageLimitsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_KIROADMIN_API ListUsageLimitsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The credit usage limits that match the request filters.</p>
   */
  inline const Aws::Vector<UsageLimitSummary>& GetUsageLimits() const { return m_usageLimits; }
  template <typename UsageLimitsT = Aws::Vector<UsageLimitSummary>>
  void SetUsageLimits(UsageLimitsT&& value) {
    m_usageLimitsHasBeenSet = true;
    m_usageLimits = std::forward<UsageLimitsT>(value);
  }
  template <typename UsageLimitsT = Aws::Vector<UsageLimitSummary>>
  ListUsageLimitsResult& WithUsageLimits(UsageLimitsT&& value) {
    SetUsageLimits(std::forward<UsageLimitsT>(value));
    return *this;
  }
  template <typename UsageLimitsT = UsageLimitSummary>
  ListUsageLimitsResult& AddUsageLimits(UsageLimitsT&& value) {
    m_usageLimitsHasBeenSet = true;
    m_usageLimits.emplace_back(std::forward<UsageLimitsT>(value));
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
  ListUsageLimitsResult& WithNextToken(NextTokenT&& value) {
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
  ListUsageLimitsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<UsageLimitSummary> m_usageLimits;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_usageLimitsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
