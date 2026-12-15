/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/coda-access/model/GrantContext.h>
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
namespace CODAAccess {
namespace Model {
class IssueGrantContextResult {
 public:
  AWS_CODAACCESS_API IssueGrantContextResult() = default;
  AWS_CODAACCESS_API IssueGrantContextResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CODAACCESS_API IssueGrantContextResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The issued grant context.</p>
   */
  inline const GrantContext& GetGrantContext() const { return m_grantContext; }
  template <typename GrantContextT = GrantContext>
  void SetGrantContext(GrantContextT&& value) {
    m_grantContextHasBeenSet = true;
    m_grantContext = std::forward<GrantContextT>(value);
  }
  template <typename GrantContextT = GrantContext>
  IssueGrantContextResult& WithGrantContext(GrantContextT&& value) {
    SetGrantContext(std::forward<GrantContextT>(value));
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
  IssueGrantContextResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  GrantContext m_grantContext;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_grantContextHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODAAccess
}  // namespace Aws
