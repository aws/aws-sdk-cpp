/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationForNasFilesystem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurationForNasFilesystem::ResourceTargetConfigurationForNasFilesystem(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurationForNasFilesystem& ResourceTargetConfigurationForNasFilesystem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AllowUnencryptedDataTransfer")) {
    m_allowUnencryptedDataTransfer = jsonValue.GetBool("AllowUnencryptedDataTransfer");
    m_allowUnencryptedDataTransferHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurationForNasFilesystem::Jsonize() const {
  JsonValue payload;

  if (m_allowUnencryptedDataTransferHasBeenSet) {
    payload.WithBool("AllowUnencryptedDataTransfer", m_allowUnencryptedDataTransfer);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
