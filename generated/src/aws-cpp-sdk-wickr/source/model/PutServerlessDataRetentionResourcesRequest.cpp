/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/wickr/model/PutServerlessDataRetentionResourcesRequest.h>

#include <utility>

using namespace Aws::Wickr::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutServerlessDataRetentionResourcesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_s3BucketNameHasBeenSet) {
    payload.WithString("s3BucketName", m_s3BucketName);
  }

  if (m_kmsKeyArnHasBeenSet) {
    payload.WithString("kmsKeyArn", m_kmsKeyArn);
  }

  if (m_passwordRecoveryKmsKeyArnHasBeenSet) {
    payload.WithString("passwordRecoveryKmsKeyArn", m_passwordRecoveryKmsKeyArn);
  }

  return payload.View().WriteReadable();
}
