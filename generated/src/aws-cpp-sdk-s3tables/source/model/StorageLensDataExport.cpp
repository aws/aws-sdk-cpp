/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/StorageLensDataExport.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

StorageLensDataExport::StorageLensDataExport(JsonView jsonValue) { *this = jsonValue; }

StorageLensDataExport& StorageLensDataExport::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("cloudWatchMetrics")) {
    m_cloudWatchMetrics = jsonValue.GetObject("cloudWatchMetrics");
    m_cloudWatchMetricsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3BucketDestination")) {
    m_s3BucketDestination = jsonValue.GetObject("s3BucketDestination");
    m_s3BucketDestinationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("storageLensTableDestination")) {
    m_storageLensTableDestination = jsonValue.GetObject("storageLensTableDestination");
    m_storageLensTableDestinationHasBeenSet = true;
  }
  return *this;
}

JsonValue StorageLensDataExport::Jsonize() const {
  JsonValue payload;

  if (m_cloudWatchMetricsHasBeenSet) {
    payload.WithObject("cloudWatchMetrics", m_cloudWatchMetrics.Jsonize());
  }

  if (m_s3BucketDestinationHasBeenSet) {
    payload.WithObject("s3BucketDestination", m_s3BucketDestination.Jsonize());
  }

  if (m_storageLensTableDestinationHasBeenSet) {
    payload.WithObject("storageLensTableDestination", m_storageLensTableDestination.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
