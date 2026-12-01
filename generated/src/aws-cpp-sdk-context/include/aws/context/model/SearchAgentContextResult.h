/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AuthorizationRequired.h>
#include <aws/context/model/SearchAgentContextResultEntity.h>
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
namespace Context {
namespace Model {
/**
 * <p>The response of SearchAgentContext.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SearchAgentContextResponse">AWS
 * API Reference</a></p>
 */
class SearchAgentContextResult {
 public:
  AWS_CONTEXT_API SearchAgentContextResult() = default;
  AWS_CONTEXT_API SearchAgentContextResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API SearchAgentContextResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>Pagination cursor for the next page. Absent when there are no more
   * results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  SearchAgentContextResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The matching entities, ranked by relevance.</p>
   */
  inline const Aws::Vector<SearchAgentContextResultEntity>& GetItems() const { return m_items; }
  template <typename ItemsT = Aws::Vector<SearchAgentContextResultEntity>>
  void SetItems(ItemsT&& value) {
    m_itemsHasBeenSet = true;
    m_items = std::forward<ItemsT>(value);
  }
  template <typename ItemsT = Aws::Vector<SearchAgentContextResultEntity>>
  SearchAgentContextResult& WithItems(ItemsT&& value) {
    SetItems(std::forward<ItemsT>(value));
    return *this;
  }
  template <typename ItemsT = SearchAgentContextResultEntity>
  SearchAgentContextResult& AddItems(ItemsT&& value) {
    m_itemsHasBeenSet = true;
    m_items.emplace_back(std::forward<ItemsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present when the end user must authorize access to a third-party resource
   * before the search can run. In that case, <code>items</code> is empty. Show
   * <code>authorizationUrl</code> to the end user, and retry after the user
   * consents. Through the agent context's MCP server, you receive this as an MCP
   * elicitation request that contains the URL.</p>
   */
  inline const AuthorizationRequired& GetAuthorizationRequired() const { return m_authorizationRequired; }
  template <typename AuthorizationRequiredT = AuthorizationRequired>
  void SetAuthorizationRequired(AuthorizationRequiredT&& value) {
    m_authorizationRequiredHasBeenSet = true;
    m_authorizationRequired = std::forward<AuthorizationRequiredT>(value);
  }
  template <typename AuthorizationRequiredT = AuthorizationRequired>
  SearchAgentContextResult& WithAuthorizationRequired(AuthorizationRequiredT&& value) {
    SetAuthorizationRequired(std::forward<AuthorizationRequiredT>(value));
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
  SearchAgentContextResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_nextToken;

  Aws::Vector<SearchAgentContextResultEntity> m_items;

  AuthorizationRequired m_authorizationRequired;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nextTokenHasBeenSet = false;
  bool m_itemsHasBeenSet = false;
  bool m_authorizationRequiredHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
