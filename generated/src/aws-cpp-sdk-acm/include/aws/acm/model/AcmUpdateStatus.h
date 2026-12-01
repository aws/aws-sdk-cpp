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
enum class AcmUpdateStatus { NOT_SET, PENDING_DOMAIN_VALIDATION, SUCCESS, FAILED };

namespace AcmUpdateStatusMapper {
AWS_ACM_API AcmUpdateStatus GetAcmUpdateStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmUpdateStatus(AcmUpdateStatus value);
}  // namespace AcmUpdateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
