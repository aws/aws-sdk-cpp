/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IntegrationEnvironmentVariable.h>
#include <aws/amplifygen3/model/ResourceConfiguration.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
class GetIntegrationConfigurationResult {
 public:
  AWS_AMPLIFYGEN3_API GetIntegrationConfigurationResult() = default;
  AWS_AMPLIFYGEN3_API GetIntegrationConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API GetIntegrationConfigurationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the integration.</p>
   */
  inline const Aws::String& GetIntegrationName() const { return m_integrationName; }
  template <typename IntegrationNameT = Aws::String>
  void SetIntegrationName(IntegrationNameT&& value) {
    m_integrationNameHasBeenSet = true;
    m_integrationName = std::forward<IntegrationNameT>(value);
  }
  template <typename IntegrationNameT = Aws::String>
  GetIntegrationConfigurationResult& WithIntegrationName(IntegrationNameT&& value) {
    SetIntegrationName(std::forward<IntegrationNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the integration.</p>
   */
  inline const Aws::String& GetIntegrationArn() const { return m_integrationArn; }
  template <typename IntegrationArnT = Aws::String>
  void SetIntegrationArn(IntegrationArnT&& value) {
    m_integrationArnHasBeenSet = true;
    m_integrationArn = std::forward<IntegrationArnT>(value);
  }
  template <typename IntegrationArnT = Aws::String>
  GetIntegrationConfigurationResult& WithIntegrationArn(IntegrationArnT&& value) {
    SetIntegrationArn(std::forward<IntegrationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the integration type.</p>
   */
  inline const Aws::String& GetIntegrationTypeId() const { return m_integrationTypeId; }
  template <typename IntegrationTypeIdT = Aws::String>
  void SetIntegrationTypeId(IntegrationTypeIdT&& value) {
    m_integrationTypeIdHasBeenSet = true;
    m_integrationTypeId = std::forward<IntegrationTypeIdT>(value);
  }
  template <typename IntegrationTypeIdT = Aws::String>
  GetIntegrationConfigurationResult& WithIntegrationTypeId(IntegrationTypeIdT&& value) {
    SetIntegrationTypeId(std::forward<IntegrationTypeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource configuration for the integration.</p>
   */
  inline const ResourceConfiguration& GetResourceConfiguration() const { return m_resourceConfiguration; }
  template <typename ResourceConfigurationT = ResourceConfiguration>
  void SetResourceConfiguration(ResourceConfigurationT&& value) {
    m_resourceConfigurationHasBeenSet = true;
    m_resourceConfiguration = std::forward<ResourceConfigurationT>(value);
  }
  template <typename ResourceConfigurationT = ResourceConfiguration>
  GetIntegrationConfigurationResult& WithResourceConfiguration(ResourceConfigurationT&& value) {
    SetResourceConfiguration(std::forward<ResourceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the integration configuration was created. The value is in
   * ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetIntegrationConfigurationResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the integration configuration was last updated. The value
   * is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetIntegrationConfigurationResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment variables.</p>
   */
  inline const Aws::Vector<IntegrationEnvironmentVariable>& GetEnvironmentVariables() const { return m_environmentVariables; }
  template <typename EnvironmentVariablesT = Aws::Vector<IntegrationEnvironmentVariable>>
  void SetEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables = std::forward<EnvironmentVariablesT>(value);
  }
  template <typename EnvironmentVariablesT = Aws::Vector<IntegrationEnvironmentVariable>>
  GetIntegrationConfigurationResult& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesT = IntegrationEnvironmentVariable>
  GetIntegrationConfigurationResult& AddEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace_back(std::forward<EnvironmentVariablesT>(value));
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
  GetIntegrationConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_integrationName;

  Aws::String m_integrationArn;

  Aws::String m_integrationTypeId;

  ResourceConfiguration m_resourceConfiguration;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<IntegrationEnvironmentVariable> m_environmentVariables;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_integrationNameHasBeenSet = false;
  bool m_integrationArnHasBeenSet = false;
  bool m_integrationTypeIdHasBeenSet = false;
  bool m_resourceConfigurationHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
