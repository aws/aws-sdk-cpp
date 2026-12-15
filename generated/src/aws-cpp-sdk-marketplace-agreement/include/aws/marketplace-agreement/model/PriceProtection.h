/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>

namespace Aws {
namespace AgreementService {
namespace Model {
enum class PriceProtection { NOT_SET, Enabled, Disabled };

namespace PriceProtectionMapper {
AWS_AGREEMENTSERVICE_API PriceProtection GetPriceProtectionForName(const Aws::String& name);

AWS_AGREEMENTSERVICE_API Aws::String GetNameForPriceProtection(PriceProtection value);
}  // namespace PriceProtectionMapper
}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
