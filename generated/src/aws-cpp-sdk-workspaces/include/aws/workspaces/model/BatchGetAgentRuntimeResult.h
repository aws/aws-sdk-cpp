/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgentRuntime.h>
#include <aws/workspaces/model/AgentRuntimeError.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {
class BatchGetAgentRuntimeResult {
 public:
  AWS_WORKSPACES_API BatchGetAgentRuntimeResult() = default;
  AWS_WORKSPACES_API BatchGetAgentRuntimeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API BatchGetAgentRuntimeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agent runtimes.</p>
   */
  inline const Aws::Vector<AgentRuntime>& GetAgentRuntimes() const { return m_agentRuntimes; }
  template <typename AgentRuntimesT = Aws::Vector<AgentRuntime>>
  void SetAgentRuntimes(AgentRuntimesT&& value) {
    m_agentRuntimesHasBeenSet = true;
    m_agentRuntimes = std::forward<AgentRuntimesT>(value);
  }
  template <typename AgentRuntimesT = Aws::Vector<AgentRuntime>>
  BatchGetAgentRuntimeResult& WithAgentRuntimes(AgentRuntimesT&& value) {
    SetAgentRuntimes(std::forward<AgentRuntimesT>(value));
    return *this;
  }
  template <typename AgentRuntimesT = AgentRuntime>
  BatchGetAgentRuntimeResult& AddAgentRuntimes(AgentRuntimesT&& value) {
    m_agentRuntimesHasBeenSet = true;
    m_agentRuntimes.emplace_back(std::forward<AgentRuntimesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers that the service couldn't return, with the reason for
   * each.</p>
   */
  inline const Aws::Vector<AgentRuntimeError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<AgentRuntimeError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<AgentRuntimeError>>
  BatchGetAgentRuntimeResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = AgentRuntimeError>
  BatchGetAgentRuntimeResult& AddErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors.emplace_back(std::forward<ErrorsT>(value));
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
  BatchGetAgentRuntimeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AgentRuntime> m_agentRuntimes;

  Aws::Vector<AgentRuntimeError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agentRuntimesHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
