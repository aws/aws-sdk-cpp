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
enum class PrivateCaKeyStorageSecurityStandard {
  NOT_SET,
  FIPS_140_2_LEVEL_2_OR_HIGHER,
  FIPS_140_2_LEVEL_3_OR_HIGHER,
  CCPC_LEVEL_1_OR_HIGHER
};

namespace PrivateCaKeyStorageSecurityStandardMapper {
AWS_ACM_API PrivateCaKeyStorageSecurityStandard GetPrivateCaKeyStorageSecurityStandardForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForPrivateCaKeyStorageSecurityStandard(PrivateCaKeyStorageSecurityStandard value);
}  // namespace PrivateCaKeyStorageSecurityStandardMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
