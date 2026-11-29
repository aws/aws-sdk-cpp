/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ServerFilesystemPreBackupScript.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ServerFilesystemPreBackupScript::ServerFilesystemPreBackupScript(JsonView jsonValue) { *this = jsonValue; }

ServerFilesystemPreBackupScript& ServerFilesystemPreBackupScript::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ContinueBackupOnScriptFailure")) {
    m_continueBackupOnScriptFailure = jsonValue.GetBool("ContinueBackupOnScriptFailure");
    m_continueBackupOnScriptFailureHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScriptParams")) {
    m_scriptParams = jsonValue.GetString("ScriptParams");
    m_scriptParamsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScriptPath")) {
    m_scriptPath = jsonValue.GetString("ScriptPath");
    m_scriptPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TimeoutInMinutes")) {
    m_timeoutInMinutes = jsonValue.GetInteger("TimeoutInMinutes");
    m_timeoutInMinutesHasBeenSet = true;
  }
  return *this;
}

JsonValue ServerFilesystemPreBackupScript::Jsonize() const {
  JsonValue payload;

  if (m_continueBackupOnScriptFailureHasBeenSet) {
    payload.WithBool("ContinueBackupOnScriptFailure", m_continueBackupOnScriptFailure);
  }

  if (m_scriptParamsHasBeenSet) {
    payload.WithString("ScriptParams", m_scriptParams);
  }

  if (m_scriptPathHasBeenSet) {
    payload.WithString("ScriptPath", m_scriptPath);
  }

  if (m_timeoutInMinutesHasBeenSet) {
    payload.WithInteger("TimeoutInMinutes", m_timeoutInMinutes);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
