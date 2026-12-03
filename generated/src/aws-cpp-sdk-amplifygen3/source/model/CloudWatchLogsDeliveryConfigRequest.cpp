/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/CloudWatchLogsDeliveryConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

CloudWatchLogsDeliveryConfigRequest::CloudWatchLogsDeliveryConfigRequest(JsonView jsonValue) { *this = jsonValue; }

CloudWatchLogsDeliveryConfigRequest& CloudWatchLogsDeliveryConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = CloudWatchLogsDeliveryStatusMapper::GetCloudWatchLogsDeliveryStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SamplingRate")) {
    m_samplingRate = jsonValue.GetInteger("SamplingRate");
    m_samplingRateHasBeenSet = true;
  }
  return *this;
}

JsonValue CloudWatchLogsDeliveryConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", CloudWatchLogsDeliveryStatusMapper::GetNameForCloudWatchLogsDeliveryStatus(m_status));
  }

  if (m_samplingRateHasBeenSet) {
    payload.WithInteger("SamplingRate", m_samplingRate);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
