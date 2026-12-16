/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/socialmessaging/model/UpdateWhatsAppUsernameRequest.h>

#include <utility>

using namespace Aws::SocialMessaging::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateWhatsAppUsernameRequest::SerializePayload() const {
  JsonValue payload;

  if (m_originationPhoneNumberIdHasBeenSet) {
    payload.WithString("originationPhoneNumberId", m_originationPhoneNumberId);
  }

  if (m_usernameHasBeenSet) {
    payload.WithString("username", m_username);
  }

  if (m_transferActionHasBeenSet) {
    payload.WithString("transferAction", m_transferAction);
  }

  return payload.View().WriteReadable();
}
