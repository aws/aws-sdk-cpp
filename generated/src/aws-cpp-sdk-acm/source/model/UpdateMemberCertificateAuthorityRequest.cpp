/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/UpdateMemberCertificateAuthorityRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateMemberCertificateAuthorityRequest::SerializePayload() const {
  JsonValue payload;

  if (m_certificateAuthorityArnHasBeenSet) {
    payload.WithString("CertificateAuthorityArn", m_certificateAuthorityArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", PrivateCaCertificateAuthorityStatusMapper::GetNameForPrivateCaCertificateAuthorityStatus(m_status));
  }

  if (m_revocationConfigurationHasBeenSet) {
    payload.WithObject("RevocationConfiguration", m_revocationConfiguration.Jsonize());
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateMemberCertificateAuthorityRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CertificateManager.UpdateMemberCertificateAuthority"));
  return headers;
}

UpdateMemberCertificateAuthorityRequest::EndpointParameters UpdateMemberCertificateAuthorityRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ServiceType"), "ACM-INVENTORY", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
