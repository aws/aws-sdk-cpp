/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class DescribeEntitledRepositoriesRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API DescribeEntitledRepositoriesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DescribeEntitledRepositories"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The <code>nextToken</code> value that's returned from a previous paginated
   * <code>DescribeEntitledRepositories</code> request. Pagination continues from the
   * end of the previous results. A <code>nextToken</code> is valid only for the
   * account that received it. If the request fails with
   * <code>InvalidParameterException</code> because the token no longer matches,
   * start again without a <code>nextToken</code>.</p>  <p>This token should be
   * treated as an opaque identifier that is only used to retrieve the next items in
   * a list and not for other programmatic purposes.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  DescribeEntitledRepositoriesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results that <code>DescribeEntitledRepositories</code>
   * returns in paginated output. You can specify a value between 1 and 1000. If you
   * don't use this parameter, <code>DescribeEntitledRepositories</code> returns up
   * to 100 results. A page can contain fewer than <code>maxResults</code> results,
   * or none, and still return a <code>nextToken</code>. Keep sending requests until
   * <code>nextToken</code> is <code>null</code>.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline DescribeEntitledRepositoriesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_nextToken;

  int m_maxResults{0};
  bool m_nextTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
