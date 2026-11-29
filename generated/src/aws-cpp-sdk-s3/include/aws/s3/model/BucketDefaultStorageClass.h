/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3/S3_EXPORTS.h>

namespace Aws {
namespace S3 {
namespace Model {
enum class BucketDefaultStorageClass { NOT_SET, STANDARD, INTELLIGENT_TIERING };

namespace BucketDefaultStorageClassMapper {
AWS_S3_API BucketDefaultStorageClass GetBucketDefaultStorageClassForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForBucketDefaultStorageClass(BucketDefaultStorageClass value);
}  // namespace BucketDefaultStorageClassMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
