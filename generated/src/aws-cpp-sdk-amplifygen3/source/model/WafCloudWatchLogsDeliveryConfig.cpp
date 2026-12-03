/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafCloudWatchLogsDeliveryConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

WafCloudWatchLogsDeliveryConfig::WafCloudWatchLogsDeliveryConfig(JsonView jsonValue) { *this = jsonValue; }

WafCloudWatchLogsDeliveryConfig& WafCloudWatchLogsDeliveryConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = WafCloudWatchLogsDeliveryStatusMapper::GetWafCloudWatchLogsDeliveryStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SamplingRate")) {
    m_samplingRate = jsonValue.GetInteger("SamplingRate");
    m_samplingRateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scope")) {
    m_scope = WafLogScopeMapper::GetWafLogScopeForName(jsonValue.GetString("Scope"));
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogGroupArn")) {
    m_logGroupArn = jsonValue.GetString("LogGroupArn");
    m_logGroupArnHasBeenSet = true;
  }
  return *this;
}

JsonValue WafCloudWatchLogsDeliveryConfig::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", WafCloudWatchLogsDeliveryStatusMapper::GetNameForWafCloudWatchLogsDeliveryStatus(m_status));
  }

  if (m_samplingRateHasBeenSet) {
    payload.WithInteger("SamplingRate", m_samplingRate);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", WafLogScopeMapper::GetNameForWafLogScope(m_scope));
  }

  if (m_logGroupArnHasBeenSet) {
    payload.WithString("LogGroupArn", m_logGroupArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
