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
enum class IssuanceType { NOT_SET, AMAZON_ISSUED, PRIVATE_CA_ISSUED, IMPORTED, EXTERNAL, PRIVATE_CA_DIRECT };

namespace IssuanceTypeMapper {
AWS_ACM_API IssuanceType GetIssuanceTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForIssuanceType(IssuanceType value);
}  // namespace IssuanceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
