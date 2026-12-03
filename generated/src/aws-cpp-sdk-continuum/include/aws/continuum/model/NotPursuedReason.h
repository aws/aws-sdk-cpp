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
enum class NotPursuedReason { NOT_SET, FOCUS_MODE, ISSUE_BUDGET };

namespace NotPursuedReasonMapper {
AWS_CONTINUUM_API NotPursuedReason GetNotPursuedReasonForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForNotPursuedReason(NotPursuedReason value);
}  // namespace NotPursuedReasonMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
