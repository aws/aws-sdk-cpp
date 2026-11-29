/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgentEnforcedPolicySummary.h>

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
class CreateAgentEnforcedPolicyResult {
 public:
  AWS_WORKSPACES_API CreateAgentEnforcedPolicyResult() = default;
  AWS_WORKSPACES_API CreateAgentEnforcedPolicyResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API CreateAgentEnforcedPolicyResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>Summary information about the new policy. The response doesn't include the
   * policy document.</p>
   */
  inline const AgentEnforcedPolicySummary& GetPolicySummary() const { return m_policySummary; }
  template <typename PolicySummaryT = AgentEnforcedPolicySummary>
  void SetPolicySummary(PolicySummaryT&& value) {
    m_policySummaryHasBeenSet = true;
    m_policySummary = std::forward<PolicySummaryT>(value);
  }
  template <typename PolicySummaryT = AgentEnforcedPolicySummary>
  CreateAgentEnforcedPolicyResult& WithPolicySummary(PolicySummaryT&& value) {
    SetPolicySummary(std::forward<PolicySummaryT>(value));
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
  CreateAgentEnforcedPolicyResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AgentEnforcedPolicySummary m_policySummary;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_policySummaryHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
