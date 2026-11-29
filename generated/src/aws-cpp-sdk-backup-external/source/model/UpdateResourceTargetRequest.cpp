/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/UpdateResourceTargetRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateResourceTargetRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_targetConfigurationHasBeenSet) {
    payload.WithObject("TargetConfiguration", m_targetConfiguration.Jsonize());
  }

  if (m_targetConfigurationSourceHasBeenSet) {
    payload.WithString("TargetConfigurationSource",
                       ResourceTargetConfigurationSourceMapper::GetNameForResourceTargetConfigurationSource(m_targetConfigurationSource));
  }

  return payload.View().WriteReadable();
}
