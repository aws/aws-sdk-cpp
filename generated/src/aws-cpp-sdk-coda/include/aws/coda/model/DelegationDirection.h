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
enum class DelegationDirection { NOT_SET, INCOMING, OUTGOING };

namespace DelegationDirectionMapper {
AWS_CODA_API DelegationDirection GetDelegationDirectionForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForDelegationDirection(DelegationDirection value);
}  // namespace DelegationDirectionMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
