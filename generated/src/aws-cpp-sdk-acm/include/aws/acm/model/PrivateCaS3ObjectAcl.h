/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class PrivateCaS3ObjectAcl { NOT_SET, PUBLIC_READ, BUCKET_OWNER_FULL_CONTROL };

namespace PrivateCaS3ObjectAclMapper {
AWS_ACM_API PrivateCaS3ObjectAcl GetPrivateCaS3ObjectAclForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaS3ObjectAcl(PrivateCaS3ObjectAcl value);
}  // namespace PrivateCaS3ObjectAclMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
