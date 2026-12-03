/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IntegrationEnvironmentVariableInput.h>
#include <aws/amplifygen3/model/ResourceConfiguration.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class CreateIntegrationConfigurationRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API CreateIntegrationConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateIntegrationConfiguration"; }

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
  CreateIntegrationConfigurationRequest& WithIntegrationName(IntegrationNameT&& value) {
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
  CreateIntegrationConfigurationRequest& WithIntegrationTypeId(IntegrationTypeIdT&& value) {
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
  CreateIntegrationConfigurationRequest& WithResourceConfiguration(ResourceConfigurationT&& value) {
    SetResourceConfiguration(std::forward<ResourceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the resource.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateIntegrationConfigurationRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateIntegrationConfigurationRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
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
  CreateIntegrationConfigurationRequest& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesT = IntegrationEnvironmentVariableInput>
  CreateIntegrationConfigurationRequest& AddEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace_back(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_integrationName;

  Aws::String m_integrationTypeId;

  ResourceConfiguration m_resourceConfiguration;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Vector<IntegrationEnvironmentVariableInput> m_environmentVariables;
  bool m_integrationNameHasBeenSet = false;
  bool m_integrationTypeIdHasBeenSet = false;
  bool m_resourceConfigurationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
