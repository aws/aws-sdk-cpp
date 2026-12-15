/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-catalog/model/PrincipalOfferSortBy.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {
namespace PrincipalOfferSortByMapper {

static const int EntityId_HASH = HashingUtils::HashString("EntityId");
static const int Name_HASH = HashingUtils::HashString("Name");
static const int ReleaseDate_HASH = HashingUtils::HashString("ReleaseDate");
static const int AvailabilityEndDate_HASH = HashingUtils::HashString("AvailabilityEndDate");
static const int BuyerAccounts_HASH = HashingUtils::HashString("BuyerAccounts");
static const int State_HASH = HashingUtils::HashString("State");
static const int LastModifiedDate_HASH = HashingUtils::HashString("LastModifiedDate");
static const int TargetAgreementId_HASH = HashingUtils::HashString("TargetAgreementId");
static const int TargetAgreementIntent_HASH = HashingUtils::HashString("TargetAgreementIntent");
static const int AcceptanceStrategy_HASH = HashingUtils::HashString("AcceptanceStrategy");

PrincipalOfferSortBy GetPrincipalOfferSortByForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EntityId_HASH) {
    return PrincipalOfferSortBy::EntityId;
  } else if (hashCode == Name_HASH) {
    return PrincipalOfferSortBy::Name;
  } else if (hashCode == ReleaseDate_HASH) {
    return PrincipalOfferSortBy::ReleaseDate;
  } else if (hashCode == AvailabilityEndDate_HASH) {
    return PrincipalOfferSortBy::AvailabilityEndDate;
  } else if (hashCode == BuyerAccounts_HASH) {
    return PrincipalOfferSortBy::BuyerAccounts;
  } else if (hashCode == State_HASH) {
    return PrincipalOfferSortBy::State;
  } else if (hashCode == LastModifiedDate_HASH) {
    return PrincipalOfferSortBy::LastModifiedDate;
  } else if (hashCode == TargetAgreementId_HASH) {
    return PrincipalOfferSortBy::TargetAgreementId;
  } else if (hashCode == TargetAgreementIntent_HASH) {
    return PrincipalOfferSortBy::TargetAgreementIntent;
  } else if (hashCode == AcceptanceStrategy_HASH) {
    return PrincipalOfferSortBy::AcceptanceStrategy;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrincipalOfferSortBy>(hashCode);
  }

  return PrincipalOfferSortBy::NOT_SET;
}

Aws::String GetNameForPrincipalOfferSortBy(PrincipalOfferSortBy enumValue) {
  switch (enumValue) {
    case PrincipalOfferSortBy::NOT_SET:
      return {};
    case PrincipalOfferSortBy::EntityId:
      return "EntityId";
    case PrincipalOfferSortBy::Name:
      return "Name";
    case PrincipalOfferSortBy::ReleaseDate:
      return "ReleaseDate";
    case PrincipalOfferSortBy::AvailabilityEndDate:
      return "AvailabilityEndDate";
    case PrincipalOfferSortBy::BuyerAccounts:
      return "BuyerAccounts";
    case PrincipalOfferSortBy::State:
      return "State";
    case PrincipalOfferSortBy::LastModifiedDate:
      return "LastModifiedDate";
    case PrincipalOfferSortBy::TargetAgreementId:
      return "TargetAgreementId";
    case PrincipalOfferSortBy::TargetAgreementIntent:
      return "TargetAgreementIntent";
    case PrincipalOfferSortBy::AcceptanceStrategy:
      return "AcceptanceStrategy";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrincipalOfferSortByMapper
}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
