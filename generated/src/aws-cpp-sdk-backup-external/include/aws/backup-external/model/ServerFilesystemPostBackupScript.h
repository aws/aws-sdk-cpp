/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>Script to run after a backup.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ServerFilesystemPostBackupScript">AWS
 * API Reference</a></p>
 */
class ServerFilesystemPostBackupScript {
 public:
  AWS_BACKUPEXTERNAL_API ServerFilesystemPostBackupScript() = default;
  AWS_BACKUPEXTERNAL_API ServerFilesystemPostBackupScript(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ServerFilesystemPostBackupScript& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The parameters to pass to the backup script.</p>
   */
  inline const Aws::String& GetScriptParams() const { return m_scriptParams; }
  inline bool ScriptParamsHasBeenSet() const { return m_scriptParamsHasBeenSet; }
  template <typename ScriptParamsT = Aws::String>
  void SetScriptParams(ScriptParamsT&& value) {
    m_scriptParamsHasBeenSet = true;
    m_scriptParams = std::forward<ScriptParamsT>(value);
  }
  template <typename ScriptParamsT = Aws::String>
  ServerFilesystemPostBackupScript& WithScriptParams(ScriptParamsT&& value) {
    SetScriptParams(std::forward<ScriptParamsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetScriptPath() const { return m_scriptPath; }
  inline bool ScriptPathHasBeenSet() const { return m_scriptPathHasBeenSet; }
  template <typename ScriptPathT = Aws::String>
  void SetScriptPath(ScriptPathT&& value) {
    m_scriptPathHasBeenSet = true;
    m_scriptPath = std::forward<ScriptPathT>(value);
  }
  template <typename ScriptPathT = Aws::String>
  ServerFilesystemPostBackupScript& WithScriptPath(ScriptPathT&& value) {
    SetScriptPath(std::forward<ScriptPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timeout for the backup script, in minutes.</p>
   */
  inline int GetTimeoutInMinutes() const { return m_timeoutInMinutes; }
  inline bool TimeoutInMinutesHasBeenSet() const { return m_timeoutInMinutesHasBeenSet; }
  inline void SetTimeoutInMinutes(int value) {
    m_timeoutInMinutesHasBeenSet = true;
    m_timeoutInMinutes = value;
  }
  inline ServerFilesystemPostBackupScript& WithTimeoutInMinutes(int value) {
    SetTimeoutInMinutes(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_scriptParams;

  Aws::String m_scriptPath;

  int m_timeoutInMinutes{0};
  bool m_scriptParamsHasBeenSet = false;
  bool m_scriptPathHasBeenSet = false;
  bool m_timeoutInMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
