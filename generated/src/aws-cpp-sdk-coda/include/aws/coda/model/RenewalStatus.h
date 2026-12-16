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
enum class RenewalStatus { NOT_SET, PENDING_RENEWAL, RENEWED, RENEWAL_REJECTED, RENEWAL_REQUEST_EXPIRED };

namespace RenewalStatusMapper {
AWS_CODA_API RenewalStatus GetRenewalStatusForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForRenewalStatus(RenewalStatus value);
}  // namespace RenewalStatusMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
