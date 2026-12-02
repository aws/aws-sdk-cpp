/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/RevokeMemberIssuedCertificateRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String RevokeMemberIssuedCertificateRequest::SerializePayload() const {
  JsonValue payload;

  if (m_certificateAuthorityArnHasBeenSet) {
    payload.WithString("CertificateAuthorityArn", m_certificateAuthorityArn);
  }

  if (m_certificateSerialHasBeenSet) {
    payload.WithString("CertificateSerial", m_certificateSerial);
  }

  if (m_revocationReasonHasBeenSet) {
    payload.WithString("RevocationReason", PrivateCaRevocationReasonMapper::GetNameForPrivateCaRevocationReason(m_revocationReason));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection RevokeMemberIssuedCertificateRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CertificateManager.RevokeMemberIssuedCertificate"));
  return headers;
}

RevokeMemberIssuedCertificateRequest::EndpointParameters RevokeMemberIssuedCertificateRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ServiceType"), "ACM-INVENTORY", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
