/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/StorageLensConfigurationSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

StorageLensConfigurationSummary::StorageLensConfigurationSummary(JsonView jsonValue) { *this = jsonValue; }

StorageLensConfigurationSummary& StorageLensConfigurationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("homeRegion")) {
    m_homeRegion = jsonValue.GetString("homeRegion");
    m_homeRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("storageLensArn")) {
    m_storageLensArn = jsonValue.GetString("storageLensArn");
    m_storageLensArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("isEnabled")) {
    m_isEnabled = jsonValue.GetBool("isEnabled");
    m_isEnabledHasBeenSet = true;
  }
  return *this;
}

JsonValue StorageLensConfigurationSummary::Jsonize() const {
  JsonValue payload;

  if (m_homeRegionHasBeenSet) {
    payload.WithString("homeRegion", m_homeRegion);
  }

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_storageLensArnHasBeenSet) {
    payload.WithString("storageLensArn", m_storageLensArn);
  }

  if (m_isEnabledHasBeenSet) {
    payload.WithBool("isEnabled", m_isEnabled);
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
