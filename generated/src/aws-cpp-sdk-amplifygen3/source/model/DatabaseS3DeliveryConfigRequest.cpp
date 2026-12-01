/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DatabaseS3DeliveryConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DatabaseS3DeliveryConfigRequest::DatabaseS3DeliveryConfigRequest(JsonView jsonValue) { *this = jsonValue; }

DatabaseS3DeliveryConfigRequest& DatabaseS3DeliveryConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = DatabaseS3DeliveryStatusMapper::GetDatabaseS3DeliveryStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SamplingRate")) {
    m_samplingRate = jsonValue.GetInteger("SamplingRate");
    m_samplingRateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BucketArn")) {
    m_bucketArn = jsonValue.GetString("BucketArn");
    m_bucketArnHasBeenSet = true;
  }
  return *this;
}

JsonValue DatabaseS3DeliveryConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", DatabaseS3DeliveryStatusMapper::GetNameForDatabaseS3DeliveryStatus(m_status));
  }

  if (m_samplingRateHasBeenSet) {
    payload.WithInteger("SamplingRate", m_samplingRate);
  }

  if (m_bucketArnHasBeenSet) {
    payload.WithString("BucketArn", m_bucketArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
