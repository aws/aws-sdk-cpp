/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/CreateDnsSetupUrlRequest.h>

#include <utility>

using namespace Aws::SESV2::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateDnsSetupUrlRequest::SerializePayload() const {
  JsonValue payload;

  if (m_dkimHasBeenSet) {
    payload.WithObject("Dkim", m_dkim.Jsonize());
  }

  if (m_mailFromHasBeenSet) {
    payload.WithObject("MailFrom", m_mailFrom.Jsonize());
  }

  if (m_dmarcHasBeenSet) {
    payload.WithObject("Dmarc", m_dmarc.Jsonize());
  }

  if (m_trackingHasBeenSet) {
    payload.WithObject("Tracking", m_tracking.Jsonize());
  }

  if (m_bimiHasBeenSet) {
    payload.WithObject("Bimi", m_bimi.Jsonize());
  }

  return payload.View().WriteReadable();
}
