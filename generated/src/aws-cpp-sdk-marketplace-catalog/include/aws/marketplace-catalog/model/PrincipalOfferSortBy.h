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
enum class PrincipalOfferSortBy {
  NOT_SET,
  EntityId,
  Name,
  ReleaseDate,
  AvailabilityEndDate,
  BuyerAccounts,
  State,
  LastModifiedDate,
  TargetAgreementId,
  TargetAgreementIntent,
  AcceptanceStrategy
};

namespace PrincipalOfferSortByMapper {
AWS_MARKETPLACECATALOG_API PrincipalOfferSortBy GetPrincipalOfferSortByForName(const Aws::String& name);

AWS_MARKETPLACECATALOG_API Aws::String GetNameForPrincipalOfferSortBy(PrincipalOfferSortBy value);
}  // namespace PrincipalOfferSortByMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
