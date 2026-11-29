/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3-crt/model/MultipartUploadStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Crt {
namespace Model {
namespace MultipartUploadStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");

MultipartUploadStatus GetMultipartUploadStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return MultipartUploadStatus::IN_PROGRESS;
  } else if (hashCode == COMPLETED_HASH) {
    return MultipartUploadStatus::COMPLETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MultipartUploadStatus>(hashCode);
  }

  return MultipartUploadStatus::NOT_SET;
}

Aws::String GetNameForMultipartUploadStatus(MultipartUploadStatus enumValue) {
  switch (enumValue) {
    case MultipartUploadStatus::NOT_SET:
      return {};
    case MultipartUploadStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case MultipartUploadStatus::COMPLETED:
      return "COMPLETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MultipartUploadStatusMapper
}  // namespace Model
}  // namespace S3Crt
}  // namespace Aws
