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
enum class PrincipalOfferAcceptanceStrategyString { NOT_SET, AutoAcceptance };

namespace PrincipalOfferAcceptanceStrategyStringMapper {
AWS_MARKETPLACECATALOG_API PrincipalOfferAcceptanceStrategyString GetPrincipalOfferAcceptanceStrategyStringForName(const Aws::String& name);

AWS_MARKETPLACECATALOG_API Aws::String GetNameForPrincipalOfferAcceptanceStrategyString(PrincipalOfferAcceptanceStrategyString value);
}  // namespace PrincipalOfferAcceptanceStrategyStringMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
