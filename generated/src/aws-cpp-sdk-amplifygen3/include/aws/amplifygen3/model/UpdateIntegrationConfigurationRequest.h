/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IntegrationEnvironmentVariableInput.h>
#include <aws/amplifygen3/model/ResourceConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class UpdateIntegrationConfigurationRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API UpdateIntegrationConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateIntegrationConfiguration"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the integration.</p>
   */
  inline const Aws::String& GetIntegrationName() const { return m_integrationName; }
  inline bool IntegrationNameHasBeenSet() const { return m_integrationNameHasBeenSet; }
  template <typename IntegrationNameT = Aws::String>
  void SetIntegrationName(IntegrationNameT&& value) {
    m_integrationNameHasBeenSet = true;
    m_integrationName = std::forward<IntegrationNameT>(value);
  }
  template <typename IntegrationNameT = Aws::String>
  UpdateIntegrationConfigurationRequest& WithIntegrationName(IntegrationNameT&& value) {
    SetIntegrationName(std::forward<IntegrationNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the integration type.</p>
   */
  inline const Aws::String& GetIntegrationTypeId() const { return m_integrationTypeId; }
  inline bool IntegrationTypeIdHasBeenSet() const { return m_integrationTypeIdHasBeenSet; }
  template <typename IntegrationTypeIdT = Aws::String>
  void SetIntegrationTypeId(IntegrationTypeIdT&& value) {
    m_integrationTypeIdHasBeenSet = true;
    m_integrationTypeId = std::forward<IntegrationTypeIdT>(value);
  }
  template <typename IntegrationTypeIdT = Aws::String>
  UpdateIntegrationConfigurationRequest& WithIntegrationTypeId(IntegrationTypeIdT&& value) {
    SetIntegrationTypeId(std::forward<IntegrationTypeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource configuration for the integration.</p>
   */
  inline const ResourceConfiguration& GetResourceConfiguration() const { return m_resourceConfiguration; }
  inline bool ResourceConfigurationHasBeenSet() const { return m_resourceConfigurationHasBeenSet; }
  template <typename ResourceConfigurationT = ResourceConfiguration>
  void SetResourceConfiguration(ResourceConfigurationT&& value) {
    m_resourceConfigurationHasBeenSet = true;
    m_resourceConfiguration = std::forward<ResourceConfigurationT>(value);
  }
  template <typename ResourceConfigurationT = ResourceConfiguration>
  UpdateIntegrationConfigurationRequest& WithResourceConfiguration(ResourceConfigurationT&& value) {
    SetResourceConfiguration(std::forward<ResourceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment variables.</p>
   */
  inline const Aws::Vector<IntegrationEnvironmentVariableInput>& GetEnvironmentVariables() const { return m_environmentVariables; }
  inline bool EnvironmentVariablesHasBeenSet() const { return m_environmentVariablesHasBeenSet; }
  template <typename EnvironmentVariablesT = Aws::Vector<IntegrationEnvironmentVariableInput>>
  void SetEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables = std::forward<EnvironmentVariablesT>(value);
  }
  template <typename EnvironmentVariablesT = Aws::Vector<IntegrationEnvironmentVariableInput>>
  UpdateIntegrationConfigurationRequest& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesT = IntegrationEnvironmentVariableInput>
  UpdateIntegrationConfigurationRequest& AddEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace_back(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The keys of the environment variables to remove.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRemoveEnvironmentVariableKeys() const { return m_removeEnvironmentVariableKeys; }
  inline bool RemoveEnvironmentVariableKeysHasBeenSet() const { return m_removeEnvironmentVariableKeysHasBeenSet; }
  template <typename RemoveEnvironmentVariableKeysT = Aws::Vector<Aws::String>>
  void SetRemoveEnvironmentVariableKeys(RemoveEnvironmentVariableKeysT&& value) {
    m_removeEnvironmentVariableKeysHasBeenSet = true;
    m_removeEnvironmentVariableKeys = std::forward<RemoveEnvironmentVariableKeysT>(value);
  }
  template <typename RemoveEnvironmentVariableKeysT = Aws::Vector<Aws::String>>
  UpdateIntegrationConfigurationRequest& WithRemoveEnvironmentVariableKeys(RemoveEnvironmentVariableKeysT&& value) {
    SetRemoveEnvironmentVariableKeys(std::forward<RemoveEnvironmentVariableKeysT>(value));
    return *this;
  }
  template <typename RemoveEnvironmentVariableKeysT = Aws::String>
  UpdateIntegrationConfigurationRequest& AddRemoveEnvironmentVariableKeys(RemoveEnvironmentVariableKeysT&& value) {
    m_removeEnvironmentVariableKeysHasBeenSet = true;
    m_removeEnvironmentVariableKeys.emplace_back(std::forward<RemoveEnvironmentVariableKeysT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_integrationName;

  Aws::String m_integrationTypeId;

  ResourceConfiguration m_resourceConfiguration;

  Aws::Vector<IntegrationEnvironmentVariableInput> m_environmentVariables;

  Aws::Vector<Aws::String> m_removeEnvironmentVariableKeys;
  bool m_integrationNameHasBeenSet = false;
  bool m_integrationTypeIdHasBeenSet = false;
  bool m_resourceConfigurationHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
  bool m_removeEnvironmentVariableKeysHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
