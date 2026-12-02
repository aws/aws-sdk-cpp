/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceEnvironmentType.h>
#include <aws/backup-external/model/ApplianceNetworkConfigurationForCreate.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class CreateApplianceRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API CreateApplianceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAppliance"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the appliance.</p>
   */
  inline const Aws::String& GetApplianceName() const { return m_applianceName; }
  inline bool ApplianceNameHasBeenSet() const { return m_applianceNameHasBeenSet; }
  template <typename ApplianceNameT = Aws::String>
  void SetApplianceName(ApplianceNameT&& value) {
    m_applianceNameHasBeenSet = true;
    m_applianceName = std::forward<ApplianceNameT>(value);
  }
  template <typename ApplianceNameT = Aws::String>
  CreateApplianceRequest& WithApplianceName(ApplianceNameT&& value) {
    SetApplianceName(std::forward<ApplianceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment in which the appliance runs.</p>
   */
  inline ApplianceEnvironmentType GetEnvironmentType() const { return m_environmentType; }
  inline bool EnvironmentTypeHasBeenSet() const { return m_environmentTypeHasBeenSet; }
  inline void SetEnvironmentType(ApplianceEnvironmentType value) {
    m_environmentTypeHasBeenSet = true;
    m_environmentType = value;
  }
  inline CreateApplianceRequest& WithEnvironmentType(ApplianceEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS Identity and Access Management
   * (IAM) role used by the appliance.</p>
   */
  inline const Aws::String& GetApplianceIamRoleArn() const { return m_applianceIamRoleArn; }
  inline bool ApplianceIamRoleArnHasBeenSet() const { return m_applianceIamRoleArnHasBeenSet; }
  template <typename ApplianceIamRoleArnT = Aws::String>
  void SetApplianceIamRoleArn(ApplianceIamRoleArnT&& value) {
    m_applianceIamRoleArnHasBeenSet = true;
    m_applianceIamRoleArn = std::forward<ApplianceIamRoleArnT>(value);
  }
  template <typename ApplianceIamRoleArnT = Aws::String>
  CreateApplianceRequest& WithApplianceIamRoleArn(ApplianceIamRoleArnT&& value) {
    SetApplianceIamRoleArn(std::forward<ApplianceIamRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of node failures that the appliance can tolerate.</p>
   */
  inline int GetNodeFaultTolerance() const { return m_nodeFaultTolerance; }
  inline bool NodeFaultToleranceHasBeenSet() const { return m_nodeFaultToleranceHasBeenSet; }
  inline void SetNodeFaultTolerance(int value) {
    m_nodeFaultToleranceHasBeenSet = true;
    m_nodeFaultTolerance = value;
  }
  inline CreateApplianceRequest& WithNodeFaultTolerance(int value) {
    SetNodeFaultTolerance(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network configuration of the appliance.</p>
   */
  inline const ApplianceNetworkConfigurationForCreate& GetNetworkConfiguration() const { return m_networkConfiguration; }
  inline bool NetworkConfigurationHasBeenSet() const { return m_networkConfigurationHasBeenSet; }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForCreate>
  void SetNetworkConfiguration(NetworkConfigurationT&& value) {
    m_networkConfigurationHasBeenSet = true;
    m_networkConfiguration = std::forward<NetworkConfigurationT>(value);
  }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForCreate>
  CreateApplianceRequest& WithNetworkConfiguration(NetworkConfigurationT&& value) {
    SetNetworkConfiguration(std::forward<NetworkConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * request is idempotent.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateApplianceRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to associate with the appliance.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateApplianceRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateApplianceRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceName;

  ApplianceEnvironmentType m_environmentType{ApplianceEnvironmentType::NOT_SET};

  Aws::String m_applianceIamRoleArn;

  int m_nodeFaultTolerance{0};

  ApplianceNetworkConfigurationForCreate m_networkConfiguration;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_applianceNameHasBeenSet = false;
  bool m_environmentTypeHasBeenSet = false;
  bool m_applianceIamRoleArnHasBeenSet = false;
  bool m_nodeFaultToleranceHasBeenSet = false;
  bool m_networkConfigurationHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
