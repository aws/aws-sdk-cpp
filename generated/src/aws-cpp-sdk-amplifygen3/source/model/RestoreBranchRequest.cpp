/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RestoreBranchRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String RestoreBranchRequest::SerializePayload() const {
  JsonValue payload;

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  if (m_restoreToTimeHasBeenSet) {
    payload.WithDouble("RestoreToTime", m_restoreToTime.SecondsWithMSPrecision());
  }

  return payload.View().WriteReadable();
}
