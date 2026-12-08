/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/invoicing/model/GetEinvoiceDocumentRequest.h>

#include <utility>

using namespace Aws::Invoicing::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetEinvoiceDocumentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_einvoiceIdHasBeenSet) {
    payload.WithString("EinvoiceId", m_einvoiceId);
  }

  if (m_documentFormatHasBeenSet) {
    payload.WithString("DocumentFormat", DocumentFormatMapper::GetNameForDocumentFormat(m_documentFormat));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetEinvoiceDocumentRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "Invoicing.GetEinvoiceDocument"));
  return headers;
}
