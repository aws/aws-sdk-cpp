/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentManualUploadSourceRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentManualUploadSourceRequest::DeploymentManualUploadSourceRequest(JsonView jsonValue) { *this = jsonValue; }

DeploymentManualUploadSourceRequest& DeploymentManualUploadSourceRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SourceUploadId")) {
    m_sourceUploadId = jsonValue.GetString("SourceUploadId");
    m_sourceUploadIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceType")) {
    m_sourceType = SourceTypeMapper::GetSourceTypeForName(jsonValue.GetString("SourceType"));
    m_sourceTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentManualUploadSourceRequest::Jsonize() const {
  JsonValue payload;

  if (m_sourceUploadIdHasBeenSet) {
    payload.WithString("SourceUploadId", m_sourceUploadId);
  }

  if (m_sourceTypeHasBeenSet) {
    payload.WithString("SourceType", SourceTypeMapper::GetNameForSourceType(m_sourceType));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
