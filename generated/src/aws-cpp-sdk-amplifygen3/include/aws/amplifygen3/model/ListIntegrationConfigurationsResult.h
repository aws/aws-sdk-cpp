/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IntegrationConfigurationSummary.h>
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
class ListIntegrationConfigurationsResult {
 public:
  AWS_AMPLIFYGEN3_API ListIntegrationConfigurationsResult() = default;
  AWS_AMPLIFYGEN3_API ListIntegrationConfigurationsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API ListIntegrationConfigurationsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The integration configurations.</p>
   */
  inline const Aws::Vector<IntegrationConfigurationSummary>& GetIntegrationConfigurations() const { return m_integrationConfigurations; }
  template <typename IntegrationConfigurationsT = Aws::Vector<IntegrationConfigurationSummary>>
  void SetIntegrationConfigurations(IntegrationConfigurationsT&& value) {
    m_integrationConfigurationsHasBeenSet = true;
    m_integrationConfigurations = std::forward<IntegrationConfigurationsT>(value);
  }
  template <typename IntegrationConfigurationsT = Aws::Vector<IntegrationConfigurationSummary>>
  ListIntegrationConfigurationsResult& WithIntegrationConfigurations(IntegrationConfigurationsT&& value) {
    SetIntegrationConfigurations(std::forward<IntegrationConfigurationsT>(value));
    return *this;
  }
  template <typename IntegrationConfigurationsT = IntegrationConfigurationSummary>
  ListIntegrationConfigurationsResult& AddIntegrationConfigurations(IntegrationConfigurationsT&& value) {
    m_integrationConfigurationsHasBeenSet = true;
    m_integrationConfigurations.emplace_back(std::forward<IntegrationConfigurationsT>(value));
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
  ListIntegrationConfigurationsResult& WithNextToken(NextTokenT&& value) {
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
  ListIntegrationConfigurationsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<IntegrationConfigurationSummary> m_integrationConfigurations;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_integrationConfigurationsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
