/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace Continuum {
namespace Model {

/**
 * <p>Input for <code>ListPackageDecisions</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPackageDecisionsRequest">AWS
 * API Reference</a></p>
 */
class ListPackageDecisionsRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API ListPackageDecisionsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListPackageDecisions"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  AWS_CONTINUUM_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>Only return decisions completed at or after this time.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedAfter() const { return m_completedAfter; }
  inline bool CompletedAfterHasBeenSet() const { return m_completedAfterHasBeenSet; }
  template <typename CompletedAfterT = Aws::Utils::DateTime>
  void SetCompletedAfter(CompletedAfterT&& value) {
    m_completedAfterHasBeenSet = true;
    m_completedAfter = std::forward<CompletedAfterT>(value);
  }
  template <typename CompletedAfterT = Aws::Utils::DateTime>
  ListPackageDecisionsRequest& WithCompletedAfter(CompletedAfterT&& value) {
    SetCompletedAfter(std::forward<CompletedAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Only return decisions completed before this time.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedBefore() const { return m_completedBefore; }
  inline bool CompletedBeforeHasBeenSet() const { return m_completedBeforeHasBeenSet; }
  template <typename CompletedBeforeT = Aws::Utils::DateTime>
  void SetCompletedBefore(CompletedBeforeT&& value) {
    m_completedBeforeHasBeenSet = true;
    m_completedBefore = std::forward<CompletedBeforeT>(value);
  }
  template <typename CompletedBeforeT = Aws::Utils::DateTime>
  ListPackageDecisionsRequest& WithCompletedBefore(CompletedBeforeT&& value) {
    SetCompletedBefore(std::forward<CompletedBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of decisions to return, from 1 to 100.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListPackageDecisionsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token returned by a previous call, to get the next page of decisions.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListPackageDecisionsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_completedAfter{};

  Aws::Utils::DateTime m_completedBefore{};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_completedAfterHasBeenSet = false;
  bool m_completedBeforeHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
