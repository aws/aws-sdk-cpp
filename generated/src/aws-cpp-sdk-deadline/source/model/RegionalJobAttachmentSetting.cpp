/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/deadline/model/RegionalJobAttachmentSetting.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace deadline {
namespace Model {

RegionalJobAttachmentSetting::RegionalJobAttachmentSetting(JsonView jsonValue) { *this = jsonValue; }

RegionalJobAttachmentSetting& RegionalJobAttachmentSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("region")) {
    m_region = jsonValue.GetString("region");
    m_regionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3BucketName")) {
    m_s3BucketName = jsonValue.GetString("s3BucketName");
    m_s3BucketNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("rootPrefix")) {
    m_rootPrefix = jsonValue.GetString("rootPrefix");
    m_rootPrefixHasBeenSet = true;
  }
  return *this;
}

JsonValue RegionalJobAttachmentSetting::Jsonize() const {
  JsonValue payload;

  if (m_regionHasBeenSet) {
    payload.WithString("region", m_region);
  }

  if (m_s3BucketNameHasBeenSet) {
    payload.WithString("s3BucketName", m_s3BucketName);
  }

  if (m_rootPrefixHasBeenSet) {
    payload.WithString("rootPrefix", m_rootPrefix);
  }

  return payload;
}

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
