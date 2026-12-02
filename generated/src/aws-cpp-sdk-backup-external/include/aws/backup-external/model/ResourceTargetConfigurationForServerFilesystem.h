/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ServerFilesystemBackupConsistency.h>
#include <aws/backup-external/model/ServerFilesystemPostBackupScript.h>
#include <aws/backup-external/model/ServerFilesystemPreBackupScript.h>

#include <utility>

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
 * <p>The backup configuration for a server filesystem.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurationForServerFilesystem">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurationForServerFilesystem {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForServerFilesystem() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForServerFilesystem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurationForServerFilesystem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline ServerFilesystemBackupConsistency GetBackupConsistency() const { return m_backupConsistency; }
  inline bool BackupConsistencyHasBeenSet() const { return m_backupConsistencyHasBeenSet; }
  inline void SetBackupConsistency(ServerFilesystemBackupConsistency value) {
    m_backupConsistencyHasBeenSet = true;
    m_backupConsistency = value;
  }
  inline ResourceTargetConfigurationForServerFilesystem& WithBackupConsistency(ServerFilesystemBackupConsistency value) {
    SetBackupConsistency(value);
    return *this;
  }
  ///@}

  ///@{

  inline const ServerFilesystemPostBackupScript& GetPostBackupScript() const { return m_postBackupScript; }
  inline bool PostBackupScriptHasBeenSet() const { return m_postBackupScriptHasBeenSet; }
  template <typename PostBackupScriptT = ServerFilesystemPostBackupScript>
  void SetPostBackupScript(PostBackupScriptT&& value) {
    m_postBackupScriptHasBeenSet = true;
    m_postBackupScript = std::forward<PostBackupScriptT>(value);
  }
  template <typename PostBackupScriptT = ServerFilesystemPostBackupScript>
  ResourceTargetConfigurationForServerFilesystem& WithPostBackupScript(PostBackupScriptT&& value) {
    SetPostBackupScript(std::forward<PostBackupScriptT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ServerFilesystemPreBackupScript& GetPreBackupScript() const { return m_preBackupScript; }
  inline bool PreBackupScriptHasBeenSet() const { return m_preBackupScriptHasBeenSet; }
  template <typename PreBackupScriptT = ServerFilesystemPreBackupScript>
  void SetPreBackupScript(PreBackupScriptT&& value) {
    m_preBackupScriptHasBeenSet = true;
    m_preBackupScript = std::forward<PreBackupScriptT>(value);
  }
  template <typename PreBackupScriptT = ServerFilesystemPreBackupScript>
  ResourceTargetConfigurationForServerFilesystem& WithPreBackupScript(PreBackupScriptT&& value) {
    SetPreBackupScript(std::forward<PreBackupScriptT>(value));
    return *this;
  }
  ///@}
 private:
  ServerFilesystemBackupConsistency m_backupConsistency{ServerFilesystemBackupConsistency::NOT_SET};

  ServerFilesystemPostBackupScript m_postBackupScript;

  ServerFilesystemPreBackupScript m_preBackupScript;
  bool m_backupConsistencyHasBeenSet = false;
  bool m_postBackupScriptHasBeenSet = false;
  bool m_preBackupScriptHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
