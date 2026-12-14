/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/vpc-lattice/model/UpdateServiceRequest.h>

#include <utility>

using namespace Aws::VPCLattice::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateServiceRequest::SerializePayload() const {
  JsonValue payload;

  if (m_certificateArnHasBeenSet) {
    payload.WithString("certificateArn", m_certificateArn);
  }

  if (m_authTypeHasBeenSet) {
    payload.WithString("authType", AuthTypeMapper::GetNameForAuthType(m_authType));
  }

  if (m_idleTimeoutSecondsHasBeenSet) {
    payload.WithInteger("idleTimeoutSeconds", m_idleTimeoutSeconds);
  }

  if (m_maxRequestDurationSecondsHasBeenSet) {
    payload.WithInteger("maxRequestDurationSeconds", m_maxRequestDurationSeconds);
  }

  return payload.View().WriteReadable();
}
