/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DatabaseLogConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DatabaseLogConfigRequest::DatabaseLogConfigRequest(JsonView jsonValue) { *this = jsonValue; }

DatabaseLogConfigRequest& DatabaseLogConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CloudWatchLogsConfig")) {
    m_cloudWatchLogsConfig = jsonValue.GetObject("CloudWatchLogsConfig");
    m_cloudWatchLogsConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3Config")) {
    m_s3Config = jsonValue.GetObject("S3Config");
    m_s3ConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue DatabaseLogConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_cloudWatchLogsConfigHasBeenSet) {
    payload.WithObject("CloudWatchLogsConfig", m_cloudWatchLogsConfig.Jsonize());
  }

  if (m_s3ConfigHasBeenSet) {
    payload.WithObject("S3Config", m_s3Config.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
