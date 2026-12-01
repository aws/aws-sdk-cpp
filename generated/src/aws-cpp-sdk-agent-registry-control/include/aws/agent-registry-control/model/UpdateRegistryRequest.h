/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControlRequest.h>
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/RecordVisibilityConfigurationUpdate.h>
#include <aws/agent-registry-control/model/UpdatedApprovalConfiguration.h>
#include <aws/agent-registry-control/model/UpdatedAutoDetectionConfiguration.h>
#include <aws/agent-registry-control/model/UpdatedCustomMetadataSchemaConfiguration.h>
#include <aws/agent-registry-control/model/UpdatedDescription.h>
#include <aws/agent-registry-control/model/UpdatedDiscoveryConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>Request structure for updating a registry</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/UpdateRegistryRequest">AWS
 * API Reference</a></p>
 */
class UpdateRegistryRequest : public AgentRegistryControlRequest {
 public:
  AWS_AGENTREGISTRYCONTROL_API UpdateRegistryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateRegistry"; }

  AWS_AGENTREGISTRYCONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the registry to update (ARN or ID)</p>
   */
  inline const Aws::String& GetRegistryId() const { return m_registryId; }
  inline bool RegistryIdHasBeenSet() const { return m_registryIdHasBeenSet; }
  template <typename RegistryIdT = Aws::String>
  void SetRegistryId(RegistryIdT&& value) {
    m_registryIdHasBeenSet = true;
    m_registryId = std::forward<RegistryIdT>(value);
  }
  template <typename RegistryIdT = Aws::String>
  UpdateRegistryRequest& WithRegistryId(RegistryIdT&& value) {
    SetRegistryId(std::forward<RegistryIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated name of the registry</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateRegistryRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated description of the registry</p>
   */
  inline const UpdatedDescription& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = UpdatedDescription>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = UpdatedDescription>
  UpdateRegistryRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated discovery configuration. Changing the discovery authorization can
   * break existing consumers that rely on the previous authorization type.</p>
   */
  inline const UpdatedDiscoveryConfiguration& GetDiscoveryConfiguration() const { return m_discoveryConfiguration; }
  inline bool DiscoveryConfigurationHasBeenSet() const { return m_discoveryConfigurationHasBeenSet; }
  template <typename DiscoveryConfigurationT = UpdatedDiscoveryConfiguration>
  void SetDiscoveryConfiguration(DiscoveryConfigurationT&& value) {
    m_discoveryConfigurationHasBeenSet = true;
    m_discoveryConfiguration = std::forward<DiscoveryConfigurationT>(value);
  }
  template <typename DiscoveryConfigurationT = UpdatedDiscoveryConfiguration>
  UpdateRegistryRequest& WithDiscoveryConfiguration(DiscoveryConfigurationT&& value) {
    SetDiscoveryConfiguration(std::forward<DiscoveryConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated approval configuration. The change applies only to records that
   * move to PENDING_APPROVAL after the update; records already in PENDING_APPROVAL
   * are unaffected.</p>
   */
  inline const UpdatedApprovalConfiguration& GetApprovalConfiguration() const { return m_approvalConfiguration; }
  inline bool ApprovalConfigurationHasBeenSet() const { return m_approvalConfigurationHasBeenSet; }
  template <typename ApprovalConfigurationT = UpdatedApprovalConfiguration>
  void SetApprovalConfiguration(ApprovalConfigurationT&& value) {
    m_approvalConfigurationHasBeenSet = true;
    m_approvalConfiguration = std::forward<ApprovalConfigurationT>(value);
  }
  template <typename ApprovalConfigurationT = UpdatedApprovalConfiguration>
  UpdateRegistryRequest& WithApprovalConfiguration(ApprovalConfigurationT&& value) {
    SetApprovalConfiguration(std::forward<ApprovalConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new custom metadata schema configuration, which replaces the current one.
   * You can add fields and allowed values, but you can't remove a field or an
   * allowed value, or change a field's type.</p>
   */
  inline const UpdatedCustomMetadataSchemaConfiguration& GetCustomMetadataSchemaConfiguration() const {
    return m_customMetadataSchemaConfiguration;
  }
  inline bool CustomMetadataSchemaConfigurationHasBeenSet() const { return m_customMetadataSchemaConfigurationHasBeenSet; }
  template <typename CustomMetadataSchemaConfigurationT = UpdatedCustomMetadataSchemaConfiguration>
  void SetCustomMetadataSchemaConfiguration(CustomMetadataSchemaConfigurationT&& value) {
    m_customMetadataSchemaConfigurationHasBeenSet = true;
    m_customMetadataSchemaConfiguration = std::forward<CustomMetadataSchemaConfigurationT>(value);
  }
  template <typename CustomMetadataSchemaConfigurationT = UpdatedCustomMetadataSchemaConfiguration>
  UpdateRegistryRequest& WithCustomMetadataSchemaConfiguration(CustomMetadataSchemaConfigurationT&& value) {
    SetCustomMetadataSchemaConfiguration(std::forward<CustomMetadataSchemaConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated auto-detection configuration for the registry, with PATCH
   * semantics. Omit this field to leave the current configuration unchanged. Supply
   * an empty wrapper to unset it. Supply <code>optionalValue</code> to replace
   * it.</p>
   */
  inline const UpdatedAutoDetectionConfiguration& GetAutoDetectionConfiguration() const { return m_autoDetectionConfiguration; }
  inline bool AutoDetectionConfigurationHasBeenSet() const { return m_autoDetectionConfigurationHasBeenSet; }
  template <typename AutoDetectionConfigurationT = UpdatedAutoDetectionConfiguration>
  void SetAutoDetectionConfiguration(AutoDetectionConfigurationT&& value) {
    m_autoDetectionConfigurationHasBeenSet = true;
    m_autoDetectionConfiguration = std::forward<AutoDetectionConfigurationT>(value);
  }
  template <typename AutoDetectionConfigurationT = UpdatedAutoDetectionConfiguration>
  UpdateRegistryRequest& WithAutoDetectionConfiguration(AutoDetectionConfigurationT&& value) {
    SetAutoDetectionConfiguration(std::forward<AutoDetectionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change to the registry's record visibility configuration. Omit this field
   * to leave the configuration unchanged, unless a failed update left a
   * <code>pending</code> change. To use this field, you must also have the
   * <code>agent-registry:PutRecordVisibilityConfiguration</code> permission on the
   * registry.</p>
   */
  inline const RecordVisibilityConfigurationUpdate& GetRecordVisibilityConfiguration() const { return m_recordVisibilityConfiguration; }
  inline bool RecordVisibilityConfigurationHasBeenSet() const { return m_recordVisibilityConfigurationHasBeenSet; }
  template <typename RecordVisibilityConfigurationT = RecordVisibilityConfigurationUpdate>
  void SetRecordVisibilityConfiguration(RecordVisibilityConfigurationT&& value) {
    m_recordVisibilityConfigurationHasBeenSet = true;
    m_recordVisibilityConfiguration = std::forward<RecordVisibilityConfigurationT>(value);
  }
  template <typename RecordVisibilityConfigurationT = RecordVisibilityConfigurationUpdate>
  UpdateRegistryRequest& WithRecordVisibilityConfiguration(RecordVisibilityConfigurationT&& value) {
    SetRecordVisibilityConfiguration(std::forward<RecordVisibilityConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_registryId;

  Aws::String m_name;

  UpdatedDescription m_description;

  UpdatedDiscoveryConfiguration m_discoveryConfiguration;

  UpdatedApprovalConfiguration m_approvalConfiguration;

  UpdatedCustomMetadataSchemaConfiguration m_customMetadataSchemaConfiguration;

  UpdatedAutoDetectionConfiguration m_autoDetectionConfiguration;

  RecordVisibilityConfigurationUpdate m_recordVisibilityConfiguration;
  bool m_registryIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_discoveryConfigurationHasBeenSet = false;
  bool m_approvalConfigurationHasBeenSet = false;
  bool m_customMetadataSchemaConfigurationHasBeenSet = false;
  bool m_autoDetectionConfigurationHasBeenSet = false;
  bool m_recordVisibilityConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
