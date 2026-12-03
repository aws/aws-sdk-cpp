/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GradualRolloutState.h>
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
class UpdateAliasRoutingResult {
 public:
  AWS_AMPLIFYGEN3_API UpdateAliasRoutingResult() = default;
  AWS_AMPLIFYGEN3_API UpdateAliasRoutingResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API UpdateAliasRoutingResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The current state of the gradual rollout.</p>
   */
  inline const GradualRolloutState& GetGradualRolloutState() const { return m_gradualRolloutState; }
  template <typename GradualRolloutStateT = GradualRolloutState>
  void SetGradualRolloutState(GradualRolloutStateT&& value) {
    m_gradualRolloutStateHasBeenSet = true;
    m_gradualRolloutState = std::forward<GradualRolloutStateT>(value);
  }
  template <typename GradualRolloutStateT = GradualRolloutState>
  UpdateAliasRoutingResult& WithGradualRolloutState(GradualRolloutStateT&& value) {
    SetGradualRolloutState(std::forward<GradualRolloutStateT>(value));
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
  UpdateAliasRoutingResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  GradualRolloutState m_gradualRolloutState;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_gradualRolloutStateHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
