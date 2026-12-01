/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3tables/model/StorageLensConfigurationItem.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {

StorageLensConfigurationItem::StorageLensConfigurationItem(JsonView jsonValue) { *this = jsonValue; }

StorageLensConfigurationItem& StorageLensConfigurationItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("isEnabled")) {
    m_isEnabled = jsonValue.GetBool("isEnabled");
    m_isEnabledHasBeenSet = true;
  }
  return *this;
}

JsonValue StorageLensConfigurationItem::Jsonize() const {
  JsonValue payload;

  if (m_isEnabledHasBeenSet) {
    payload.WithBool("isEnabled", m_isEnabled);
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
