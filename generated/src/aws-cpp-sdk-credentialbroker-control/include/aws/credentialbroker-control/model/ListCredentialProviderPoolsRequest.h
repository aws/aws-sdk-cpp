/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

#include <utility>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

/**
 */
class ListCredentialProviderPoolsRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ListCredentialProviderPoolsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCredentialProviderPools"; }

  AWS_CREDENTIALBROKERCONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Return only pools whose name contains this substring. Matching is
   * case-sensitive. Omit to return pools of any name.</p>
   */
  inline const Aws::String& GetNameContains() const { return m_nameContains; }
  inline bool NameContainsHasBeenSet() const { return m_nameContainsHasBeenSet; }
  template <typename NameContainsT = Aws::String>
  void SetNameContains(NameContainsT&& value) {
    m_nameContainsHasBeenSet = true;
    m_nameContains = std::forward<NameContainsT>(value);
  }
  template <typename NameContainsT = Aws::String>
  ListCredentialProviderPoolsRequest& WithNameContains(NameContainsT&& value) {
    SetNameContains(std::forward<NameContainsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Continues a previous <code>ListCredentialProviderPools</code> call. Set it to
   * the <code>nextToken</code> the previous response returned, passed back
   * unchanged. Valid only when you received a <code>nextToken</code>; there is no
   * dedicated error for a token that is invalid or no longer current, so one is
   * rejected as <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCredentialProviderPoolsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of pools to return in one page. The service might return
   * fewer than the number you request even when more results are available, so check
   * <code>nextToken</code> on every response rather than inferring from the number
   * of items returned.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCredentialProviderPoolsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_nameContains;

  Aws::String m_nextToken;

  int m_maxResults{0};
  bool m_nameContainsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
