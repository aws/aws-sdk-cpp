/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/endusermessaging/model/UpdateAgreementAcceptanceRequest.h>

#include <utility>

using namespace Aws::EndUserMessaging::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateAgreementAcceptanceRequest::SerializePayload() const {
  JsonValue payload;

  if (m_acceptanceStatusHasBeenSet) {
    payload.WithString("acceptanceStatus", AcceptanceStatusMapper::GetNameForAcceptanceStatus(m_acceptanceStatus));
  }

  if (m_acceptedAgreementVersionHasBeenSet) {
    payload.WithString("acceptedAgreementVersion", m_acceptedAgreementVersion);
  }

  return payload.View().WriteReadable();
}
