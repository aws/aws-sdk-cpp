/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>

namespace Aws {
namespace STS {
namespace Model {
enum class InvalidWorkloadIdentityConfigurationReason {
  NOT_SET,
  unrenderableTemplate,
  identifierTooLarge,
  caseOnlyDuplicateTagKeys,
  unsupportedTagKeyCharacters
};

namespace InvalidWorkloadIdentityConfigurationReasonMapper {
AWS_STS_API InvalidWorkloadIdentityConfigurationReason GetInvalidWorkloadIdentityConfigurationReasonForName(const Aws::String& name);

AWS_STS_API Aws::String GetNameForInvalidWorkloadIdentityConfigurationReason(InvalidWorkloadIdentityConfigurationReason value);
}  // namespace InvalidWorkloadIdentityConfigurationReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
