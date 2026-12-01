/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorActivationStatus.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class ListAgenticConnectorsRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API ListAgenticConnectorsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAgenticConnectors"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>If you specify this field, the operation returns only connectors with this
   * activation status. Omit it to return connectors in every status.</p>
   */
  inline AgenticConnectorActivationStatus GetActivationStatus() const { return m_activationStatus; }
  inline bool ActivationStatusHasBeenSet() const { return m_activationStatusHasBeenSet; }
  inline void SetActivationStatus(AgenticConnectorActivationStatus value) {
    m_activationStatusHasBeenSet = true;
    m_activationStatus = value;
  }
  inline ListAgenticConnectorsRequest& WithActivationStatus(AgenticConnectorActivationStatus value) {
    SetActivationStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of items to return. Valid range: 1–25. The default is
   * 25.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListAgenticConnectorsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If you received a <code>NextToken</code> from a previous call that was
   * paginated, provide this token to receive the next set of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAgenticConnectorsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  AgenticConnectorActivationStatus m_activationStatus{AgenticConnectorActivationStatus::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_activationStatusHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
