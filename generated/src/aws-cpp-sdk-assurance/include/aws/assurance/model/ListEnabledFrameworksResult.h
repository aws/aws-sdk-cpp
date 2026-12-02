/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/EnabledFrameworkSummary.h>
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
namespace Assurance {
namespace Model {
class ListEnabledFrameworksResult {
 public:
  AWS_ASSURANCE_API ListEnabledFrameworksResult() = default;
  AWS_ASSURANCE_API ListEnabledFrameworksResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API ListEnabledFrameworksResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The compliance frameworks that are enabled.</p>
   */
  inline const Aws::Vector<EnabledFrameworkSummary>& GetEnabledFrameworks() const { return m_enabledFrameworks; }
  template <typename EnabledFrameworksT = Aws::Vector<EnabledFrameworkSummary>>
  void SetEnabledFrameworks(EnabledFrameworksT&& value) {
    m_enabledFrameworksHasBeenSet = true;
    m_enabledFrameworks = std::forward<EnabledFrameworksT>(value);
  }
  template <typename EnabledFrameworksT = Aws::Vector<EnabledFrameworkSummary>>
  ListEnabledFrameworksResult& WithEnabledFrameworks(EnabledFrameworksT&& value) {
    SetEnabledFrameworks(std::forward<EnabledFrameworksT>(value));
    return *this;
  }
  template <typename EnabledFrameworksT = EnabledFrameworkSummary>
  ListEnabledFrameworksResult& AddEnabledFrameworks(EnabledFrameworksT&& value) {
    m_enabledFrameworksHasBeenSet = true;
    m_enabledFrameworks.emplace_back(std::forward<EnabledFrameworksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned by a previous request. Use it to retrieve the
   * next page of results. If the value is null, there are no more results to
   * return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListEnabledFrameworksResult& WithNextToken(NextTokenT&& value) {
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
  ListEnabledFrameworksResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<EnabledFrameworkSummary> m_enabledFrameworks;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_enabledFrameworksHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
