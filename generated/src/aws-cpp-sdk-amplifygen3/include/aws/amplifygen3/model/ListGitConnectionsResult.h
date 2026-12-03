/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/GitConnectionSummary.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class ListGitConnectionsResult {
 public:
  AWS_AMPLIFYGEN3_API ListGitConnectionsResult() = default;
  AWS_AMPLIFYGEN3_API ListGitConnectionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API ListGitConnectionsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The connected Git provider accounts.</p>
   */
  inline const Aws::Vector<GitConnectionSummary>& GetGitConnections() const { return m_gitConnections; }
  template <typename GitConnectionsT = Aws::Vector<GitConnectionSummary>>
  void SetGitConnections(GitConnectionsT&& value) {
    m_gitConnectionsHasBeenSet = true;
    m_gitConnections = std::forward<GitConnectionsT>(value);
  }
  template <typename GitConnectionsT = Aws::Vector<GitConnectionSummary>>
  ListGitConnectionsResult& WithGitConnections(GitConnectionsT&& value) {
    SetGitConnections(std::forward<GitConnectionsT>(value));
    return *this;
  }
  template <typename GitConnectionsT = GitConnectionSummary>
  ListGitConnectionsResult& AddGitConnections(GitConnectionsT&& value) {
    m_gitConnectionsHasBeenSet = true;
    m_gitConnections.emplace_back(std::forward<GitConnectionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use in the next request to get the next page of results. This
   * value is absent when there are no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListGitConnectionsResult& WithNextToken(NextTokenT&& value) {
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
  ListGitConnectionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<GitConnectionSummary> m_gitConnections;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_gitConnectionsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
