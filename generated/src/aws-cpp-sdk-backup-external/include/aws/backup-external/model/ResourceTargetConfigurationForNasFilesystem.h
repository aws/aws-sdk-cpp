/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>The backup configuration for a network-attached storage (NAS)
 * filesystem.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurationForNasFilesystem">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurationForNasFilesystem {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForNasFilesystem() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForNasFilesystem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForNasFilesystem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether unencrypted data transfer is allowed for the
   * network-attached storage (NAS) filesystem.</p>
   */
  inline bool GetAllowUnencryptedDataTransfer() const { return m_allowUnencryptedDataTransfer; }
  inline bool AllowUnencryptedDataTransferHasBeenSet() const { return m_allowUnencryptedDataTransferHasBeenSet; }
  inline void SetAllowUnencryptedDataTransfer(bool value) {
    m_allowUnencryptedDataTransferHasBeenSet = true;
    m_allowUnencryptedDataTransfer = value;
  }
  inline ResourceTargetConfigurationForNasFilesystem& WithAllowUnencryptedDataTransfer(bool value) {
    SetAllowUnencryptedDataTransfer(value);
    return *this;
  }
  ///@}
 private:
  bool m_allowUnencryptedDataTransfer{false};
  bool m_allowUnencryptedDataTransferHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
