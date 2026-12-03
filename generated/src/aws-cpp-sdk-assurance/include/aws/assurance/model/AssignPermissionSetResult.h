/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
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
class AssignPermissionSetResult {
 public:
  AWS_ASSURANCE_API AssignPermissionSetResult() = default;
  AWS_ASSURANCE_API AssignPermissionSetResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API AssignPermissionSetResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The unique identifiers of the permission set assignments.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAssignmentIds() const { return m_assignmentIds; }
  template <typename AssignmentIdsT = Aws::Vector<Aws::String>>
  void SetAssignmentIds(AssignmentIdsT&& value) {
    m_assignmentIdsHasBeenSet = true;
    m_assignmentIds = std::forward<AssignmentIdsT>(value);
  }
  template <typename AssignmentIdsT = Aws::Vector<Aws::String>>
  AssignPermissionSetResult& WithAssignmentIds(AssignmentIdsT&& value) {
    SetAssignmentIds(std::forward<AssignmentIdsT>(value));
    return *this;
  }
  template <typename AssignmentIdsT = Aws::String>
  AssignPermissionSetResult& AddAssignmentIds(AssignmentIdsT&& value) {
    m_assignmentIdsHasBeenSet = true;
    m_assignmentIds.emplace_back(std::forward<AssignmentIdsT>(value));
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
  AssignPermissionSetResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<Aws::String> m_assignmentIds;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_assignmentIdsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
