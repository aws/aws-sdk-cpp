/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceNetworkConfigurationForUpdate.h>
#include <aws/backup-external/model/ApplianceOperationModeForUpdate.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class UpdateApplianceRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API UpdateApplianceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAppliance"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  inline bool ApplianceArnHasBeenSet() const { return m_applianceArnHasBeenSet; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  UpdateApplianceRequest& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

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
  UpdateApplianceRequest& WithApplianceName(ApplianceNameT&& value) {
    SetApplianceName(std::forward<ApplianceNameT>(value));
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
  UpdateApplianceRequest& WithApplianceIamRoleArn(ApplianceIamRoleArnT&& value) {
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
  inline UpdateApplianceRequest& WithNodeFaultTolerance(int value) {
    SetNodeFaultTolerance(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network configuration of the appliance.</p>
   */
  inline const ApplianceNetworkConfigurationForUpdate& GetNetworkConfiguration() const { return m_networkConfiguration; }
  inline bool NetworkConfigurationHasBeenSet() const { return m_networkConfigurationHasBeenSet; }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForUpdate>
  void SetNetworkConfiguration(NetworkConfigurationT&& value) {
    m_networkConfigurationHasBeenSet = true;
    m_networkConfiguration = std::forward<NetworkConfigurationT>(value);
  }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForUpdate>
  UpdateApplianceRequest& WithNetworkConfiguration(NetworkConfigurationT&& value) {
    SetNetworkConfiguration(std::forward<NetworkConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operation mode of the appliance.</p>
   */
  inline ApplianceOperationModeForUpdate GetApplianceOperationMode() const { return m_applianceOperationMode; }
  inline bool ApplianceOperationModeHasBeenSet() const { return m_applianceOperationModeHasBeenSet; }
  inline void SetApplianceOperationMode(ApplianceOperationModeForUpdate value) {
    m_applianceOperationModeHasBeenSet = true;
    m_applianceOperationMode = value;
  }
  inline UpdateApplianceRequest& WithApplianceOperationMode(ApplianceOperationModeForUpdate value) {
    SetApplianceOperationMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::String m_applianceName;

  Aws::String m_applianceIamRoleArn;

  int m_nodeFaultTolerance{0};

  ApplianceNetworkConfigurationForUpdate m_networkConfiguration;

  ApplianceOperationModeForUpdate m_applianceOperationMode{ApplianceOperationModeForUpdate::NOT_SET};
  bool m_applianceArnHasBeenSet = false;
  bool m_applianceNameHasBeenSet = false;
  bool m_applianceIamRoleArnHasBeenSet = false;
  bool m_nodeFaultToleranceHasBeenSet = false;
  bool m_networkConfigurationHasBeenSet = false;
  bool m_applianceOperationModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
