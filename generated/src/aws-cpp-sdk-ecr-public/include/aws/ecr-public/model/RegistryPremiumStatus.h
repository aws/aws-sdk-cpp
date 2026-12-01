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
enum class RegistryPremiumStatus { NOT_SET, ENABLED, DISABLED };

namespace RegistryPremiumStatusMapper {
AWS_ECRPUBLIC_API RegistryPremiumStatus GetRegistryPremiumStatusForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRegistryPremiumStatus(RegistryPremiumStatus value);
}  // namespace RegistryPremiumStatusMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
