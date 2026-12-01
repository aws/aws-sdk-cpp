/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SearchAgentContextType.h>
#include <aws/context/model/SearchFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 * <p>The request for SearchAgentContext.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SearchAgentContextRequest">AWS
 * API Reference</a></p>
 */
class SearchAgentContextRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API SearchAgentContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "SearchAgentContext"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>Maximum number of results to return per page.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline SearchAgentContextRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Opaque continuation token from a prior response. Omit on the first page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  SearchAgentContextRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context to search, by ID or full Amazon Resource Name (ARN).</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  SearchAgentContextRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The natural-language query or keywords to search for in the agent context.
   * AWS Context interprets it based on <code>searchType</code>: as literal text for
   * <code>KEYWORD</code>, as a semantic concept for <code>SEMANTIC</code>, or as
   * both for <code>AUTO</code>.</p>
   */
  inline const Aws::String& GetQuery() const { return m_query; }
  inline bool QueryHasBeenSet() const { return m_queryHasBeenSet; }
  template <typename QueryT = Aws::String>
  void SetQuery(QueryT&& value) {
    m_queryHasBeenSet = true;
    m_query = std::forward<QueryT>(value);
  }
  template <typename QueryT = Aws::String>
  SearchAgentContextRequest& WithQuery(QueryT&& value) {
    SetQuery(std::forward<QueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional filter on node attributes: a single comparison, or
   * <code>andAll</code> of comparisons that must all match.</p>
   */
  inline const SearchFilter& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = SearchFilter>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = SearchFilter>
  SearchAgentContextRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The search strategy to use. Valid values:</p> <ul> <li> <p>
   * <code>KEYWORD</code> - Full-text keyword matching (BM25).</p> </li> <li> <p>
   * <code>SEMANTIC</code> - Vector similarity of embeddings.</p> </li> <li> <p>
   * <code>AUTO</code> - Keyword matches first, then semantic matches for the
   * remaining results.</p> </li> </ul>
   */
  inline SearchAgentContextType GetSearchType() const { return m_searchType; }
  inline bool SearchTypeHasBeenSet() const { return m_searchTypeHasBeenSet; }
  inline void SetSearchType(SearchAgentContextType value) {
    m_searchTypeHasBeenSet = true;
    m_searchType = value;
  }
  inline SearchAgentContextRequest& WithSearchType(SearchAgentContextType value) {
    SetSearchType(value);
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::String m_agentContextId;

  Aws::String m_query;

  SearchFilter m_filter;

  SearchAgentContextType m_searchType{SearchAgentContextType::NOT_SET};
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_queryHasBeenSet = false;
  bool m_filterHasBeenSet = false;
  bool m_searchTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
