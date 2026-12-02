/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DomainAssociationAccountSummary.h>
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
class ListDomainAssociationsForAccountResult {
 public:
  AWS_AMPLIFYGEN3_API ListDomainAssociationsForAccountResult() = default;
  AWS_AMPLIFYGEN3_API ListDomainAssociationsForAccountResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API ListDomainAssociationsForAccountResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The domain associations.</p>
   */
  inline const Aws::Vector<DomainAssociationAccountSummary>& GetDomainAssociations() const { return m_domainAssociations; }
  template <typename DomainAssociationsT = Aws::Vector<DomainAssociationAccountSummary>>
  void SetDomainAssociations(DomainAssociationsT&& value) {
    m_domainAssociationsHasBeenSet = true;
    m_domainAssociations = std::forward<DomainAssociationsT>(value);
  }
  template <typename DomainAssociationsT = Aws::Vector<DomainAssociationAccountSummary>>
  ListDomainAssociationsForAccountResult& WithDomainAssociations(DomainAssociationsT&& value) {
    SetDomainAssociations(std::forward<DomainAssociationsT>(value));
    return *this;
  }
  template <typename DomainAssociationsT = DomainAssociationAccountSummary>
  ListDomainAssociationsForAccountResult& AddDomainAssociations(DomainAssociationsT&& value) {
    m_domainAssociationsHasBeenSet = true;
    m_domainAssociations.emplace_back(std::forward<DomainAssociationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned in a previous response, used to retrieve the
   * next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListDomainAssociationsForAccountResult& WithNextToken(NextTokenT&& value) {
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
  ListDomainAssociationsForAccountResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DomainAssociationAccountSummary> m_domainAssociations;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainAssociationsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
