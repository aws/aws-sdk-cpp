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
enum class DelegationStatus { NOT_SET, REQUESTED, REJECTED, CANCELLED, ACCEPTED, REQUEST_EXPIRED, EXPIRED, REVOKED, SUSPENDED };

namespace DelegationStatusMapper {
AWS_CODA_API DelegationStatus GetDelegationStatusForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForDelegationStatus(DelegationStatus value);
}  // namespace DelegationStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
