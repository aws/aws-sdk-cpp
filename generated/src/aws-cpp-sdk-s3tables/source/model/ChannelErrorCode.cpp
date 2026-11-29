/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/ChannelErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace ChannelErrorCodeMapper {

static const int kms_key_disabled_HASH = HashingUtils::HashString("kms_key_disabled");
static const int kms_access_denied_HASH = HashingUtils::HashString("kms_access_denied");
static const int kms_key_not_found_HASH = HashingUtils::HashString("kms_key_not_found");

ChannelErrorCode GetChannelErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == kms_key_disabled_HASH) {
    return ChannelErrorCode::kms_key_disabled;
  } else if (hashCode == kms_access_denied_HASH) {
    return ChannelErrorCode::kms_access_denied;
  } else if (hashCode == kms_key_not_found_HASH) {
    return ChannelErrorCode::kms_key_not_found;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ChannelErrorCode>(hashCode);
  }

  return ChannelErrorCode::NOT_SET;
}

Aws::String GetNameForChannelErrorCode(ChannelErrorCode enumValue) {
  switch (enumValue) {
    case ChannelErrorCode::NOT_SET:
      return {};
    case ChannelErrorCode::kms_key_disabled:
      return "kms_key_disabled";
    case ChannelErrorCode::kms_access_denied:
      return "kms_access_denied";
    case ChannelErrorCode::kms_key_not_found:
      return "kms_key_not_found";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ChannelErrorCodeMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
