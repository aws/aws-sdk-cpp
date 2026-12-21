/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/ProviderDeploymentSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {
class ListProviderDeploymentsResult {
 public:
  AWS_SECURITYHUB_API ListProviderDeploymentsResult() = default;
  AWS_SECURITYHUB_API ListProviderDeploymentsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SECURITYHUB_API ListProviderDeploymentsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The provider deployments in your account, as
   * <code>ProviderDeploymentSummary</code> objects.</p>
   */
  inline const Aws::Vector<ProviderDeploymentSummary>& GetProviderDeployments() const { return m_providerDeployments; }
  template <typename ProviderDeploymentsT = Aws::Vector<ProviderDeploymentSummary>>
  void SetProviderDeployments(ProviderDeploymentsT&& value) {
    m_providerDeploymentsHasBeenSet = true;
    m_providerDeployments = std::forward<ProviderDeploymentsT>(value);
  }
  template <typename ProviderDeploymentsT = Aws::Vector<ProviderDeploymentSummary>>
  ListProviderDeploymentsResult& WithProviderDeployments(ProviderDeploymentsT&& value) {
    SetProviderDeployments(std::forward<ProviderDeploymentsT>(value));
    return *this;
  }
  template <typename ProviderDeploymentsT = ProviderDeploymentSummary>
  ListProviderDeploymentsResult& AddProviderDeployments(ProviderDeploymentsT&& value) {
    m_providerDeploymentsHasBeenSet = true;
    m_providerDeployments.emplace_back(std::forward<ProviderDeploymentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token to use to request the next page of results. Otherwise,
   * this parameter is null.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListProviderDeploymentsResult& WithNextToken(NextTokenT&& value) {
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
  ListProviderDeploymentsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<ProviderDeploymentSummary> m_providerDeployments;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_providerDeploymentsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
