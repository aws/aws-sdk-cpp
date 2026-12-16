/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/AccessGroupSummary.h>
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
namespace CODA {
namespace Model {
class ListAccessGroupsResult {
 public:
  AWS_CODA_API ListAccessGroupsResult() = default;
  AWS_CODA_API ListAccessGroupsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CODA_API ListAccessGroupsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The pagination token to pass to the next request. This member is present only
   * when more results are available.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAccessGroupsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of access groups.</p>
   */
  inline const Aws::Vector<AccessGroupSummary>& GetAccessGroups() const { return m_accessGroups; }
  template <typename AccessGroupsT = Aws::Vector<AccessGroupSummary>>
  void SetAccessGroups(AccessGroupsT&& value) {
    m_accessGroupsHasBeenSet = true;
    m_accessGroups = std::forward<AccessGroupsT>(value);
  }
  template <typename AccessGroupsT = Aws::Vector<AccessGroupSummary>>
  ListAccessGroupsResult& WithAccessGroups(AccessGroupsT&& value) {
    SetAccessGroups(std::forward<AccessGroupsT>(value));
    return *this;
  }
  template <typename AccessGroupsT = AccessGroupSummary>
  ListAccessGroupsResult& AddAccessGroups(AccessGroupsT&& value) {
    m_accessGroupsHasBeenSet = true;
    m_accessGroups.emplace_back(std::forward<AccessGroupsT>(value));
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
  ListAccessGroupsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_nextToken;

  Aws::Vector<AccessGroupSummary> m_accessGroups;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nextTokenHasBeenSet = false;
  bool m_accessGroupsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
