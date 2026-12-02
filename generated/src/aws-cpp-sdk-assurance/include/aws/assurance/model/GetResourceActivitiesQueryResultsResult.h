/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ResourceActivitiesEntry.h>
#include <aws/assurance/model/ResourceActivitiesQueryStatus.h>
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
namespace Assurance {
namespace Model {
class GetResourceActivitiesQueryResultsResult {
 public:
  AWS_ASSURANCE_API GetResourceActivitiesQueryResultsResult() = default;
  AWS_ASSURANCE_API GetResourceActivitiesQueryResultsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API GetResourceActivitiesQueryResultsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The status of the query. Valid values:</p> <ul> <li> <p>
   * <code>COMPLETE</code> – The query finished, and the results are available.</p>
   * </li> <li> <p> <code>EXPIRED</code> – The query and its results are no longer
   * available. Start a new query.</p> </li> <li> <p> <code>FAILED</code> – The query
   * failed, and no results are available.</p> </li> <li> <p> <code>RUNNING</code> –
   * The query is still running. Call the operation again later.</p> </li> </ul>
   */
  inline ResourceActivitiesQueryStatus GetStatus() const { return m_status; }
  inline void SetStatus(ResourceActivitiesQueryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetResourceActivitiesQueryResultsResult& WithStatus(ResourceActivitiesQueryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A page of query results. The response includes this field only when
   * <code>status</code> is <code>COMPLETE</code> and the query found activity.</p>
   */
  inline const Aws::Vector<ResourceActivitiesEntry>& GetEntries() const { return m_entries; }
  template <typename EntriesT = Aws::Vector<ResourceActivitiesEntry>>
  void SetEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries = std::forward<EntriesT>(value);
  }
  template <typename EntriesT = Aws::Vector<ResourceActivitiesEntry>>
  GetResourceActivitiesQueryResultsResult& WithEntries(EntriesT&& value) {
    SetEntries(std::forward<EntriesT>(value));
    return *this;
  }
  template <typename EntriesT = ResourceActivitiesEntry>
  GetResourceActivitiesQueryResultsResult& AddEntries(EntriesT&& value) {
    m_entriesHasBeenSet = true;
    m_entries.emplace_back(std::forward<EntriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token for the next page of results. The response includes this
   * field only when <code>status</code> is <code>COMPLETE</code> and more results
   * are available.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  GetResourceActivitiesQueryResultsResult& WithNextToken(NextTokenT&& value) {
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
  GetResourceActivitiesQueryResultsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ResourceActivitiesQueryStatus m_status{ResourceActivitiesQueryStatus::NOT_SET};

  Aws::Vector<ResourceActivitiesEntry> m_entries;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_statusHasBeenSet = false;
  bool m_entriesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
