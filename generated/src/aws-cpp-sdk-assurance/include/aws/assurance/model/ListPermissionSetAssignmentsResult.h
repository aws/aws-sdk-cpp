/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/PermissionSetAssignment.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
namespace Assurance {
namespace Model {
class ListPermissionSetAssignmentsResult {
 public:
  AWS_ASSURANCE_API ListPermissionSetAssignmentsResult() = default;
  AWS_ASSURANCE_API ListPermissionSetAssignmentsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API ListPermissionSetAssignmentsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The list of permission set assignments.</p>
   */
  inline const Aws::Vector<PermissionSetAssignment>& GetAssignments() const { return m_assignments; }
  template <typename AssignmentsT = Aws::Vector<PermissionSetAssignment>>
  void SetAssignments(AssignmentsT&& value) {
    m_assignmentsHasBeenSet = true;
    m_assignments = std::forward<AssignmentsT>(value);
  }
  template <typename AssignmentsT = Aws::Vector<PermissionSetAssignment>>
  ListPermissionSetAssignmentsResult& WithAssignments(AssignmentsT&& value) {
    SetAssignments(std::forward<AssignmentsT>(value));
    return *this;
  }
  template <typename AssignmentsT = PermissionSetAssignment>
  ListPermissionSetAssignmentsResult& AddAssignments(AssignmentsT&& value) {
    m_assignmentsHasBeenSet = true;
    m_assignments.emplace_back(std::forward<AssignmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned by a previous request. Use it to retrieve the
   * next page of results. If the value is null, there are no more results to
   * return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListPermissionSetAssignmentsResult& WithNextToken(NextTokenT&& value) {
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
  ListPermissionSetAssignmentsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<PermissionSetAssignment> m_assignments;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_assignmentsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
