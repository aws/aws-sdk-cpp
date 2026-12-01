/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class PutAgentUpgradeSettingsRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API PutAgentUpgradeSettingsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutAgentUpgradeSettings"; }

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
  PutAgentUpgradeSettingsRequest& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether automatic agent upgrades are enabled for the appliance.</p>
   */
  inline bool GetEnableAutoUpgrade() const { return m_enableAutoUpgrade; }
  inline bool EnableAutoUpgradeHasBeenSet() const { return m_enableAutoUpgradeHasBeenSet; }
  inline void SetEnableAutoUpgrade(bool value) {
    m_enableAutoUpgradeHasBeenSet = true;
    m_enableAutoUpgrade = value;
  }
  inline PutAgentUpgradeSettingsRequest& WithEnableAutoUpgrade(bool value) {
    SetEnableAutoUpgrade(value);
    return *this;
  }
  ///@}

  ///@{

  inline int GetStartHourUtc() const { return m_startHourUtc; }
  inline bool StartHourUtcHasBeenSet() const { return m_startHourUtcHasBeenSet; }
  inline void SetStartHourUtc(int value) {
    m_startHourUtcHasBeenSet = true;
    m_startHourUtc = value;
  }
  inline PutAgentUpgradeSettingsRequest& WithStartHourUtc(int value) {
    SetStartHourUtc(value);
    return *this;
  }
  ///@}

  ///@{

  inline int GetEndHourUtc() const { return m_endHourUtc; }
  inline bool EndHourUtcHasBeenSet() const { return m_endHourUtcHasBeenSet; }
  inline void SetEndHourUtc(int value) {
    m_endHourUtcHasBeenSet = true;
    m_endHourUtc = value;
  }
  inline PutAgentUpgradeSettingsRequest& WithEndHourUtc(int value) {
    SetEndHourUtc(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  bool m_enableAutoUpgrade{false};

  int m_startHourUtc{0};

  int m_endHourUtc{0};
  bool m_applianceArnHasBeenSet = false;
  bool m_enableAutoUpgradeHasBeenSet = false;
  bool m_startHourUtcHasBeenSet = false;
  bool m_endHourUtcHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
