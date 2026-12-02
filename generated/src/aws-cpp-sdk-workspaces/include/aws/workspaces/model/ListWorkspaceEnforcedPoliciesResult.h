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
#include <aws/workspaces/model/WorkspaceEnforcedPolicyListSummary.h>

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
class ListWorkspaceEnforcedPoliciesResult {
 public:
  AWS_WORKSPACES_API ListWorkspaceEnforcedPoliciesResult() = default;
  AWS_WORKSPACES_API ListWorkspaceEnforcedPoliciesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API ListWorkspaceEnforcedPoliciesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The policy summaries.</p>
   */
  inline const Aws::Vector<WorkspaceEnforcedPolicyListSummary>& GetPolicySummaries() const { return m_policySummaries; }
  template <typename PolicySummariesT = Aws::Vector<WorkspaceEnforcedPolicyListSummary>>
  void SetPolicySummaries(PolicySummariesT&& value) {
    m_policySummariesHasBeenSet = true;
    m_policySummaries = std::forward<PolicySummariesT>(value);
  }
  template <typename PolicySummariesT = Aws::Vector<WorkspaceEnforcedPolicyListSummary>>
  ListWorkspaceEnforcedPoliciesResult& WithPolicySummaries(PolicySummariesT&& value) {
    SetPolicySummaries(std::forward<PolicySummariesT>(value));
    return *this;
  }
  template <typename PolicySummariesT = WorkspaceEnforcedPolicyListSummary>
  ListWorkspaceEnforcedPoliciesResult& AddPolicySummaries(PolicySummariesT&& value) {
    m_policySummariesHasBeenSet = true;
    m_policySummaries.emplace_back(std::forward<PolicySummariesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use to retrieve the next page of results, or null if there are
   * no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListWorkspaceEnforcedPoliciesResult& WithNextToken(NextTokenT&& value) {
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
  ListWorkspaceEnforcedPoliciesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<WorkspaceEnforcedPolicyListSummary> m_policySummaries;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_policySummariesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
