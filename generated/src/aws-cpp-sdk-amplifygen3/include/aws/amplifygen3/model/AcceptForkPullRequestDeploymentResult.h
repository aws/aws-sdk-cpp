/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ForkPullRequestAcceptanceOutcome.h>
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
namespace AmplifyGen3 {
namespace Model {
class AcceptForkPullRequestDeploymentResult {
 public:
  AWS_AMPLIFYGEN3_API AcceptForkPullRequestDeploymentResult() = default;
  AWS_AMPLIFYGEN3_API AcceptForkPullRequestDeploymentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API AcceptForkPullRequestDeploymentResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The outcome of the request. Indicates whether the commit was newly accepted
   * or had already been accepted.</p>
   */
  inline ForkPullRequestAcceptanceOutcome GetOutcome() const { return m_outcome; }
  inline void SetOutcome(ForkPullRequestAcceptanceOutcome value) {
    m_outcomeHasBeenSet = true;
    m_outcome = value;
  }
  inline AcceptForkPullRequestDeploymentResult& WithOutcome(ForkPullRequestAcceptanceOutcome value) {
    SetOutcome(value);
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
  AcceptForkPullRequestDeploymentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ForkPullRequestAcceptanceOutcome m_outcome{ForkPullRequestAcceptanceOutcome::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_outcomeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
