/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/DomainReplicaDefinition.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {
class ListDomainReplicaDefinitionsResult {
 public:
  AWS_CUSTOMERPROFILES_API ListDomainReplicaDefinitionsResult() = default;
  AWS_CUSTOMERPROFILES_API ListDomainReplicaDefinitionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CUSTOMERPROFILES_API ListDomainReplicaDefinitionsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The replica definitions of the domain.</p>
   */
  inline const Aws::Vector<DomainReplicaDefinition>& GetDomainReplicaDefinitions() const { return m_domainReplicaDefinitions; }
  template <typename DomainReplicaDefinitionsT = Aws::Vector<DomainReplicaDefinition>>
  void SetDomainReplicaDefinitions(DomainReplicaDefinitionsT&& value) {
    m_domainReplicaDefinitionsHasBeenSet = true;
    m_domainReplicaDefinitions = std::forward<DomainReplicaDefinitionsT>(value);
  }
  template <typename DomainReplicaDefinitionsT = Aws::Vector<DomainReplicaDefinition>>
  ListDomainReplicaDefinitionsResult& WithDomainReplicaDefinitions(DomainReplicaDefinitionsT&& value) {
    SetDomainReplicaDefinitions(std::forward<DomainReplicaDefinitionsT>(value));
    return *this;
  }
  template <typename DomainReplicaDefinitionsT = DomainReplicaDefinition>
  ListDomainReplicaDefinitionsResult& AddDomainReplicaDefinitions(DomainReplicaDefinitionsT&& value) {
    m_domainReplicaDefinitionsHasBeenSet = true;
    m_domainReplicaDefinitions.emplace_back(std::forward<DomainReplicaDefinitionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If there are additional results, this is the token for the next set of
   * results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListDomainReplicaDefinitionsResult& WithNextToken(NextTokenT&& value) {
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
  ListDomainReplicaDefinitionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DomainReplicaDefinition> m_domainReplicaDefinitions;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainReplicaDefinitionsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
