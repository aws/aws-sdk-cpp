/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3vectors/model/VectorBucketLoggingStatus.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Vectors {
namespace Model {

VectorBucketLoggingStatus::VectorBucketLoggingStatus(JsonView jsonValue) { *this = jsonValue; }

VectorBucketLoggingStatus& VectorBucketLoggingStatus::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("loggingEnabled")) {
    m_loggingEnabled = jsonValue.GetObject("loggingEnabled");
    m_loggingEnabledHasBeenSet = true;
  }
  return *this;
}

JsonValue VectorBucketLoggingStatus::Jsonize() const {
  JsonValue payload;

  if (m_loggingEnabledHasBeenSet) {
    payload.WithObject("loggingEnabled", m_loggingEnabled.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Vectors
}  // namespace Aws
