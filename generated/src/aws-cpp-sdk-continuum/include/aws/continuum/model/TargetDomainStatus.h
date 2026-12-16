/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class TargetDomainStatus { NOT_SET, PENDING, VERIFIED, FAILED, UNREACHABLE };

namespace TargetDomainStatusMapper {
AWS_CONTINUUM_API TargetDomainStatus GetTargetDomainStatusForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForTargetDomainStatus(TargetDomainStatus value);
}  // namespace TargetDomainStatusMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
