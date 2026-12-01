/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
namespace Context {
namespace Model {
/**
 * <p>The association between an agent context and a curation policy. The agent
 * context enforces the policy's latest published version.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AssociateCurationPolicyResponse">AWS
 * API Reference</a></p>
 */
class AssociateCurationPolicyResult {
 public:
  AWS_CONTEXT_API AssociateCurationPolicyResult() = default;
  AWS_CONTEXT_API AssociateCurationPolicyResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API AssociateCurationPolicyResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agent context's ID.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  AssociateCurationPolicyResult& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the curation policy that is associated with the agent context.</p>
   */
  inline const Aws::String& GetCurationPolicyId() const { return m_curationPolicyId; }
  template <typename CurationPolicyIdT = Aws::String>
  void SetCurationPolicyId(CurationPolicyIdT&& value) {
    m_curationPolicyIdHasBeenSet = true;
    m_curationPolicyId = std::forward<CurationPolicyIdT>(value);
  }
  template <typename CurationPolicyIdT = Aws::String>
  AssociateCurationPolicyResult& WithCurationPolicyId(CurationPolicyIdT&& value) {
    SetCurationPolicyId(std::forward<CurationPolicyIdT>(value));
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
  AssociateCurationPolicyResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_agentContextId;

  Aws::String m_curationPolicyId;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agentContextIdHasBeenSet = false;
  bool m_curationPolicyIdHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
