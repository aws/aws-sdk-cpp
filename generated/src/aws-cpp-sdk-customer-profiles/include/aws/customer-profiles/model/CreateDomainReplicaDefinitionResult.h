/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
class CreateDomainReplicaDefinitionResult {
 public:
  AWS_CUSTOMERPROFILES_API CreateDomainReplicaDefinitionResult() = default;
  AWS_CUSTOMERPROFILES_API CreateDomainReplicaDefinitionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CUSTOMERPROFILES_API CreateDomainReplicaDefinitionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The replica definition that was created.</p>
   */
  inline const DomainReplicaDefinition& GetDomainReplicaDefinition() const { return m_domainReplicaDefinition; }
  template <typename DomainReplicaDefinitionT = DomainReplicaDefinition>
  void SetDomainReplicaDefinition(DomainReplicaDefinitionT&& value) {
    m_domainReplicaDefinitionHasBeenSet = true;
    m_domainReplicaDefinition = std::forward<DomainReplicaDefinitionT>(value);
  }
  template <typename DomainReplicaDefinitionT = DomainReplicaDefinition>
  CreateDomainReplicaDefinitionResult& WithDomainReplicaDefinition(DomainReplicaDefinitionT&& value) {
    SetDomainReplicaDefinition(std::forward<DomainReplicaDefinitionT>(value));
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
  CreateDomainReplicaDefinitionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  DomainReplicaDefinition m_domainReplicaDefinition;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_domainReplicaDefinitionHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
