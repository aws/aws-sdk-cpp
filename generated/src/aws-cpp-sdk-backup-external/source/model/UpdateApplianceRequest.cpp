/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/UpdateApplianceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateApplianceRequest::SerializePayload() const {
  JsonValue payload;

  if (m_applianceNameHasBeenSet) {
    payload.WithString("ApplianceName", m_applianceName);
  }

  if (m_applianceIamRoleArnHasBeenSet) {
    payload.WithString("ApplianceIamRoleArn", m_applianceIamRoleArn);
  }

  if (m_nodeFaultToleranceHasBeenSet) {
    payload.WithInteger("NodeFaultTolerance", m_nodeFaultTolerance);
  }

  if (m_networkConfigurationHasBeenSet) {
    payload.WithObject("NetworkConfiguration", m_networkConfiguration.Jsonize());
  }

  if (m_applianceOperationModeHasBeenSet) {
    payload.WithString("ApplianceOperationMode",
                       ApplianceOperationModeForUpdateMapper::GetNameForApplianceOperationModeForUpdate(m_applianceOperationMode));
  }

  return payload.View().WriteReadable();
}
