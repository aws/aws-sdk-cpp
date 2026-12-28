/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/AssignmentCategory.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class ListAssignmentsRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API ListAssignmentsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAssignments"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Which assignments to list: subscriptions to a Kiro tier, or credit pool
   * assignments.</p>
   */
  inline AssignmentCategory GetAssignmentCategory() const { return m_assignmentCategory; }
  inline bool AssignmentCategoryHasBeenSet() const { return m_assignmentCategoryHasBeenSet; }
  inline void SetAssignmentCategory(AssignmentCategory value) {
    m_assignmentCategoryHasBeenSet = true;
    m_assignmentCategory = value;
  }
  inline ListAssignmentsRequest& WithAssignmentCategory(AssignmentCategory value) {
    SetAssignmentCategory(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in one response. The response can
   * contain fewer results even when more are available; use <code>nextToken</code>
   * to get them.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListAssignmentsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results, from the <code>nextToken</code> of a
   * previous response. Use the same filter values as the request that returned the
   * token.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAssignmentsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  AssignmentCategory m_assignmentCategory{AssignmentCategory::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_assignmentCategoryHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
