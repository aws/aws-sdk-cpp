/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/DelegationDetail.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {
class CreateDelegationRenewalResult {
 public:
  AWS_CODA_API CreateDelegationRenewalResult() = default;
  AWS_CODA_API CreateDelegationRenewalResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CODA_API CreateDelegationRenewalResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated delegation.</p>
   */
  inline const DelegationDetail& GetDelegation() const { return m_delegation; }
  template <typename DelegationT = DelegationDetail>
  void SetDelegation(DelegationT&& value) {
    m_delegationHasBeenSet = true;
    m_delegation = std::forward<DelegationT>(value);
  }
  template <typename DelegationT = DelegationDetail>
  CreateDelegationRenewalResult& WithDelegation(DelegationT&& value) {
    SetDelegation(std::forward<DelegationT>(value));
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
  CreateDelegationRenewalResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DelegationDetail m_delegation;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_delegationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
