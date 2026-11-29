/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/CreateProvisioningRolesForOrganizationRequest.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

using namespace Aws::CloudWatchOmni::Model;
using namespace Aws::Crt::Cbor;
using namespace Aws::Utils;

Aws::String CreateProvisioningRolesForOrganizationRequest::SerializePayload() const {
  Aws::Crt::Cbor::CborEncoder encoder;

  // Calculate map size
  size_t mapSize = 0;
  if (m_domainIdHasBeenSet) {
    mapSize++;
  }
  if (m_targetAccountIdHasBeenSet) {
    mapSize++;
  }
  if (m_spaceDataAccessRoleConfigurationHasBeenSet) {
    mapSize++;
  }
  if (m_agentCoreEvaluationRoleConfigurationHasBeenSet) {
    mapSize++;
  }
  if (m_clientTokenHasBeenSet) {
    mapSize++;
  }

  encoder.WriteMapStart(mapSize);

  if (m_domainIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("domainId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_domainId.c_str()));
  }

  if (m_targetAccountIdHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("targetAccountId"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_targetAccountId.c_str()));
  }

  if (m_spaceDataAccessRoleConfigurationHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("spaceDataAccessRoleConfiguration"));
    m_spaceDataAccessRoleConfiguration.CborEncode(encoder);
  }

  if (m_agentCoreEvaluationRoleConfigurationHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("agentCoreEvaluationRoleConfiguration"));
    m_agentCoreEvaluationRoleConfiguration.CborEncode(encoder);
  }

  if (m_clientTokenHasBeenSet) {
    encoder.WriteText(Aws::Crt::ByteCursorFromCString("clientToken"));
    encoder.WriteText(Aws::Crt::ByteCursorFromCString(m_clientToken.c_str()));
  }
  const auto str = Aws::String(reinterpret_cast<char*>(encoder.GetEncodedData().ptr), encoder.GetEncodedData().len);
  return str;
}

Aws::Http::HeaderValueCollection CreateProvisioningRolesForOrganizationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.emplace(Aws::Http::CONTENT_TYPE_HEADER, Aws::CBOR_CONTENT_TYPE);
  headers.emplace(Aws::Http::SMITHY_PROTOCOL_HEADER, Aws::RPC_V2_CBOR);
  headers.emplace(Aws::Http::ACCEPT_HEADER, Aws::CBOR_CONTENT_TYPE);
  return headers;
}
