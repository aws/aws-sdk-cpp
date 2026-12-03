/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AmplifyGen3 {
namespace Model {

/**
 */
class GetEnvironmentsForNetworkConnectorRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API GetEnvironmentsForNetworkConnectorRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetEnvironmentsForNetworkConnector"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  AWS_AMPLIFYGEN3_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The name of the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorName() const { return m_networkConnectorName; }
  inline bool NetworkConnectorNameHasBeenSet() const { return m_networkConnectorNameHasBeenSet; }
  template <typename NetworkConnectorNameT = Aws::String>
  void SetNetworkConnectorName(NetworkConnectorNameT&& value) {
    m_networkConnectorNameHasBeenSet = true;
    m_networkConnectorName = std::forward<NetworkConnectorNameT>(value);
  }
  template <typename NetworkConnectorNameT = Aws::String>
  GetEnvironmentsForNetworkConnectorRequest& WithNetworkConnectorName(NetworkConnectorNameT&& value) {
    SetNetworkConnectorName(std::forward<NetworkConnectorNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in a single response.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline GetEnvironmentsForNetworkConnectorRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned in a previous response, used to retrieve the
   * next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  GetEnvironmentsForNetworkConnectorRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkConnectorName;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_networkConnectorNameHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
