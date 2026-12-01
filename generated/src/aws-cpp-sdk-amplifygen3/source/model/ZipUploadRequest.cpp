/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ZipUploadRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

ZipUploadRequest::ZipUploadRequest(JsonView jsonValue) { *this = jsonValue; }

ZipUploadRequest& ZipUploadRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Digest")) {
    m_digest = jsonValue.GetString("Digest");
    m_digestHasBeenSet = true;
  }
  return *this;
}

JsonValue ZipUploadRequest::Jsonize() const {
  JsonValue payload;

  if (m_digestHasBeenSet) {
    payload.WithString("Digest", m_digest);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
