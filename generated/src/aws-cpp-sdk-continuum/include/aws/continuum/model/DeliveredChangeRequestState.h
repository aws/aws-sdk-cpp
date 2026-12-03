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
enum class DeliveredChangeRequestState { NOT_SET, OPEN, MERGED, CLOSED };

namespace DeliveredChangeRequestStateMapper {
AWS_CONTINUUM_API DeliveredChangeRequestState GetDeliveredChangeRequestStateForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForDeliveredChangeRequestState(DeliveredChangeRequestState value);
}  // namespace DeliveredChangeRequestStateMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
