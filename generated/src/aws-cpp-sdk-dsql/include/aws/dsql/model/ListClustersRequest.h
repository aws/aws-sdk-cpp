/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQLRequest.h>
#include <aws/dsql/DSQL_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace DSQL {
namespace Model {

/**
 */
class ListClustersRequest : public DSQLRequest {
 public:
  AWS_DSQL_API ListClustersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListClusters"; }

  AWS_DSQL_API Aws::String SerializePayload() const override;

  AWS_DSQL_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>An optional parameter that specifies the maximum number of results to return.
   * You can use nextToken to display the next page of results.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListClustersRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If your initial ListClusters operation returns a nextToken, you can include
   * the returned nextToken in following ListClusters operations, which returns
   * results in the next page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListClustersRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to include deleted clusters that you can still recover. If
   * <code>true</code>, the list includes deleted clusters whose
   * <code>recoverableUntil</code> time hasn't passed. If you omit this parameter or
   * specify <code>false</code>, deleted clusters aren't listed.</p>
   */
  inline bool GetIncludeDeleted() const { return m_includeDeleted; }
  inline bool IncludeDeletedHasBeenSet() const { return m_includeDeletedHasBeenSet; }
  inline void SetIncludeDeleted(bool value) {
    m_includeDeletedHasBeenSet = true;
    m_includeDeleted = value;
  }
  inline ListClustersRequest& WithIncludeDeleted(bool value) {
    SetIncludeDeleted(value);
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  bool m_includeDeleted{false};
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_includeDeletedHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
