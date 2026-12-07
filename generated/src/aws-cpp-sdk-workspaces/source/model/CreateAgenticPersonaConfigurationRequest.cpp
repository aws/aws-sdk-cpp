/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/model/CreateAgenticPersonaConfigurationRequest.h>

#include <utility>

using namespace Aws::WorkSpaces::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String CreateAgenticPersonaConfigurationRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }
  if (m_nameHasBeenSet) {
    mapSize++;
  }
  if (m_descriptionHasBeenSet) {
    mapSize++;
  }
  if (m_modelIdsHasBeenSet) {
    mapSize++;
  }
  if (m_agenticConnectorIdsHasBeenSet) {
    mapSize++;
  }
  if (m_agenticContextIdsHasBeenSet) {
    mapSize++;
  }
  if (m_workspaceEnforcedPolicyIdHasBeenSet) {
    mapSize++;
  }
  if (m_agentEnforcedPolicyIdHasBeenSet) {
    mapSize++;
  }
  if (m_agenticManagementModeHasBeenSet) {
    mapSize++;
  }
  if (m_tagsHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ClientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }

  if (m_nameHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Name"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_name.c_str()));
  }

  if (m_descriptionHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Description"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_description.c_str()));
  }

  if (m_modelIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("ModelIds"));
    encoder.WriteArrayStart(m_modelIds.size());
    for (const auto& item_0 : m_modelIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_agenticConnectorIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgenticConnectorIds"));
    encoder.WriteArrayStart(m_agenticConnectorIds.size());
    for (const auto& item_0 : m_agenticConnectorIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_agenticContextIdsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgenticContextIds"));
    encoder.WriteArrayStart(m_agenticContextIds.size());
    for (const auto& item_0 : m_agenticContextIds) {
      encoder.WriteText(Aws::Crt::ByteCursorFromCString(item_0.c_str()));
    }
  }

  if (m_workspaceEnforcedPolicyIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("WorkspaceEnforcedPolicyId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_workspaceEnforcedPolicyId.c_str()));
  }

  if (m_agentEnforcedPolicyIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgentEnforcedPolicyId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_agentEnforcedPolicyId.c_str()));
  }

  if (m_agenticManagementModeHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("AgenticManagementMode"));
    encoder.WriteText(
        Aws::Crt::ByteCursorFromCString(AgenticManagementModeMapper::GetNameForAgenticManagementMode(m_agenticManagementMode).c_str()));
  }

  if (m_tagsHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("Tags"));
    encoder.WriteArrayStart(m_tags.size());
    for (const auto& item_0 : m_tags) {
      item_0.CborEncode(encoder);
    }
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection CreateAgenticPersonaConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
