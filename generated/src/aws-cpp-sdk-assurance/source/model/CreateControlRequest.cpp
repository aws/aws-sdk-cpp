/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/CreateControlRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::Assurance::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String CreateControlRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_environmentArnHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkHasBeenSet) {
    mapSize++;
  }
  if (m_frameworkVersionHasBeenSet) {
    mapSize++;
  }
  if (m_controlIdHasBeenSet) {
    mapSize++;
  }
  if (m_parentControlIdHasBeenSet) {
    mapSize++;
  }
  if (m_titleHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_requirementsHasBeenSet) {
    mapSize++;
  }
  if (m_displayOrderHasBeenSet) {
    mapSize++;
  }
  if (m_controlIntentsHasBeenSet) {
    mapSize++;
  }
  if (m_workflowTypeHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_environmentArnHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("environmentArn"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_environmentArn.c_str()));
  }

  if (m_frameworkHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("framework"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_framework.c_str()));
  }

  if (m_frameworkVersionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("frameworkVersion"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_frameworkVersion.c_str()));
  }

  if (m_controlIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_controlId.c_str()));
  }

  if (m_parentControlIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("parentControlId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_parentControlId.c_str()));
  }

  if (m_titleHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("title"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_title.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_requirementsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("requirements"));
    encoder.WriteArrayStart(m_requirements.size());
    for (const auto& item_0 : m_requirements) {
      item_0.CborEncode(encoder);
    }
  }

  if (m_displayOrderHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("displayOrder"));
    (m_displayOrder >= 0) ? encoder.WriteUInt(m_displayOrder) : encoder.WriteNegInt(m_displayOrder);
  }

  if (m_controlIntentsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("controlIntents"));
    encoder.WriteArrayStart(m_controlIntents.size());
    for (const auto& item_0 : m_controlIntents) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_workflowTypeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("workflowType"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(WorkflowTypeMapper::GetNameForWorkflowType(m_workflowType).c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection CreateControlRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
