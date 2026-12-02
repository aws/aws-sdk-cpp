/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CreateSourceUploadRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateSourceUploadRequest::SerializePayload() const {
  JsonValue payload;

  if (m_zipUploadHasBeenSet) {
    payload.WithObject("ZipUpload", m_zipUpload.Jsonize());
  }

  return payload.View().WriteReadable();
}
