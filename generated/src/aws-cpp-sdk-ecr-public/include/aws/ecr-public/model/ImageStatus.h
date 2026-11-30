/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class ImageStatus { NOT_SET, ACTIVE, DEPRECATED };

namespace ImageStatusMapper {
AWS_ECRPUBLIC_API ImageStatus GetImageStatusForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForImageStatus(ImageStatus value);
}  // namespace ImageStatusMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
