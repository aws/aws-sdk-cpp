/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/LinkedAccountDetail.h>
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
class UpdateLinkedAccountResult {
 public:
  AWS_CODA_API UpdateLinkedAccountResult() = default;
  AWS_CODA_API UpdateLinkedAccountResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CODA_API UpdateLinkedAccountResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated linked account.</p>
   */
  inline const LinkedAccountDetail& GetLinkedAccount() const { return m_linkedAccount; }
  template <typename LinkedAccountT = LinkedAccountDetail>
  void SetLinkedAccount(LinkedAccountT&& value) {
    m_linkedAccountHasBeenSet = true;
    m_linkedAccount = std::forward<LinkedAccountT>(value);
  }
  template <typename LinkedAccountT = LinkedAccountDetail>
  UpdateLinkedAccountResult& WithLinkedAccount(LinkedAccountT&& value) {
    SetLinkedAccount(std::forward<LinkedAccountT>(value));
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
  UpdateLinkedAccountResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  LinkedAccountDetail m_linkedAccount;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_linkedAccountHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
