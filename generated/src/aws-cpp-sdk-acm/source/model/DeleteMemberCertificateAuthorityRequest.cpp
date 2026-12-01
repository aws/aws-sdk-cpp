/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/DeleteMemberCertificateAuthorityRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DeleteMemberCertificateAuthorityRequest::SerializePayload() const {
  JsonValue payload;

  if (m_certificateAuthorityArnHasBeenSet) {
    payload.WithString("CertificateAuthorityArn", m_certificateAuthorityArn);
  }

  if (m_permanentDeletionTimeInDaysHasBeenSet) {
    payload.WithInteger("PermanentDeletionTimeInDays", m_permanentDeletionTimeInDays);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection DeleteMemberCertificateAuthorityRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CertificateManager.DeleteMemberCertificateAuthority"));
  return headers;
}

DeleteMemberCertificateAuthorityRequest::EndpointParameters DeleteMemberCertificateAuthorityRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ServiceType"), "ACM-INVENTORY", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
