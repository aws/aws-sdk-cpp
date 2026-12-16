/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-catalog/MarketplaceCatalog_EXPORTS.h>

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {
enum class PrincipalOfferTargetAgreementIntentString { NOT_SET, Amend };

namespace PrincipalOfferTargetAgreementIntentStringMapper {
AWS_MARKETPLACECATALOG_API PrincipalOfferTargetAgreementIntentString
GetPrincipalOfferTargetAgreementIntentStringForName(const Aws::String& name);

AWS_MARKETPLACECATALOG_API Aws::String GetNameForPrincipalOfferTargetAgreementIntentString(PrincipalOfferTargetAgreementIntentString value);
}  // namespace PrincipalOfferTargetAgreementIntentStringMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
