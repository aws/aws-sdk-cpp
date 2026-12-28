/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/AssignmentSummary.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {
class ListAssignmentsResult {
 public:
  AWS_KIROADMIN_API ListAssignmentsResult() = default;
  AWS_KIROADMIN_API ListAssignmentsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_KIROADMIN_API ListAssignmentsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The users and groups assigned to a Kiro subscription tier or to the credit
   * pool, according to <code>assignmentCategory</code>.</p>
   */
  inline const Aws::Vector<AssignmentSummary>& GetAssignments() const { return m_assignments; }
  template <typename AssignmentsT = Aws::Vector<AssignmentSummary>>
  void SetAssignments(AssignmentsT&& value) {
    m_assignmentsHasBeenSet = true;
    m_assignments = std::forward<AssignmentsT>(value);
  }
  template <typename AssignmentsT = Aws::Vector<AssignmentSummary>>
  ListAssignmentsResult& WithAssignments(AssignmentsT&& value) {
    SetAssignments(std::forward<AssignmentsT>(value));
    return *this;
  }
  template <typename AssignmentsT = AssignmentSummary>
  ListAssignmentsResult& AddAssignments(AssignmentsT&& value) {
    m_assignmentsHasBeenSet = true;
    m_assignments.emplace_back(std::forward<AssignmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use in a later request to get the next page of results. Absent
   * when there are no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAssignmentsResult& WithNextToken(NextTokenT&& value) {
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
  ListAssignmentsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AssignmentSummary> m_assignments;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_assignmentsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
