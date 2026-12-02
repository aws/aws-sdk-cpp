/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafS3DeliveryConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

WafS3DeliveryConfigRequest::WafS3DeliveryConfigRequest(JsonView jsonValue) { *this = jsonValue; }

WafS3DeliveryConfigRequest& WafS3DeliveryConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = WafS3DeliveryStatusMapper::GetWafS3DeliveryStatusForName(jsonValue.GetString("Status"));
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
  if (jsonValue.ValueExists("BucketArn")) {
    m_bucketArn = jsonValue.GetString("BucketArn");
    m_bucketArnHasBeenSet = true;
  }
  return *this;
}

JsonValue WafS3DeliveryConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", WafS3DeliveryStatusMapper::GetNameForWafS3DeliveryStatus(m_status));
  }

  if (m_samplingRateHasBeenSet) {
    payload.WithInteger("SamplingRate", m_samplingRate);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", WafLogScopeMapper::GetNameForWafLogScope(m_scope));
  }

  if (m_bucketArnHasBeenSet) {
    payload.WithString("BucketArn", m_bucketArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
