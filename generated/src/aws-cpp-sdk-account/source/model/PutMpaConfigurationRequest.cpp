/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/PutMpaConfigurationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Account::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutMpaConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_mpaApprovalTeamArnHasBeenSet) {
    payload.WithString("MpaApprovalTeamArn", m_mpaApprovalTeamArn);
  }

  if (m_protectedActionsVersionHasBeenSet) {
    payload.WithString("ProtectedActionsVersion",
                       ProtectedActionsVersionMapper::GetNameForProtectedActionsVersion(m_protectedActionsVersion));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_requesterCommentHasBeenSet) {
    payload.WithString("RequesterComment", m_requesterComment);
  }

  return payload.View().WriteReadable();
}
