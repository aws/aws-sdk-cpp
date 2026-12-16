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
enum class DelegationAcknowledgment { NOT_SET, POLICY_AND_SCOPE_REVIEWED };

namespace DelegationAcknowledgmentMapper {
AWS_CODA_API DelegationAcknowledgment GetDelegationAcknowledgmentForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForDelegationAcknowledgment(DelegationAcknowledgment value);
}  // namespace DelegationAcknowledgmentMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
