/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/CapabilityGrantSummary.h>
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
class ListCapabilityGrantsResult {
 public:
  AWS_CODA_API ListCapabilityGrantsResult() = default;
  AWS_CODA_API ListCapabilityGrantsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CODA_API ListCapabilityGrantsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  ListCapabilityGrantsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of capability grants.</p>
   */
  inline const Aws::Vector<CapabilityGrantSummary>& GetCapabilityGrants() const { return m_capabilityGrants; }
  template <typename CapabilityGrantsT = Aws::Vector<CapabilityGrantSummary>>
  void SetCapabilityGrants(CapabilityGrantsT&& value) {
    m_capabilityGrantsHasBeenSet = true;
    m_capabilityGrants = std::forward<CapabilityGrantsT>(value);
  }
  template <typename CapabilityGrantsT = Aws::Vector<CapabilityGrantSummary>>
  ListCapabilityGrantsResult& WithCapabilityGrants(CapabilityGrantsT&& value) {
    SetCapabilityGrants(std::forward<CapabilityGrantsT>(value));
    return *this;
  }
  template <typename CapabilityGrantsT = CapabilityGrantSummary>
  ListCapabilityGrantsResult& AddCapabilityGrants(CapabilityGrantsT&& value) {
    m_capabilityGrantsHasBeenSet = true;
    m_capabilityGrants.emplace_back(std::forward<CapabilityGrantsT>(value));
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
  ListCapabilityGrantsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_nextToken;

  Aws::Vector<CapabilityGrantSummary> m_capabilityGrants;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_nextTokenHasBeenSet = false;
  bool m_capabilityGrantsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
