/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class GrantStatus { NOT_SET, ACTIVE, FAILED, INACTIVE, REVOKED, SUSPENDED };

namespace GrantStatusMapper {
AWS_CODA_API GrantStatus GetGrantStatusForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForGrantStatus(GrantStatus value);
}  // namespace GrantStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
