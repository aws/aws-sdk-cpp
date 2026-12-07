/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/ServiceQuotaExceededExceptionReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace ServiceQuotaExceededExceptionReasonMapper {

static const int LIMIT_EXCEEDED_NUMBER_OF_EMAIL_HASH = HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_EMAIL");
static const int LIMIT_EXCEEDED_NUMBER_OF_DOMAIN_HASH = HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_DOMAIN");
static const int LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY");
static const int LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION_HASH = HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION");
static const int LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION");
static const int LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY");
static const int LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY");
static const int LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN");
static const int LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN");
static const int LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR_HASH =
    HashingUtils::HashString("LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR");

ServiceQuotaExceededExceptionReason GetServiceQuotaExceededExceptionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_EMAIL_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_EMAIL;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_DOMAIN_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_DOMAIN;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN;
  } else if (hashCode == LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR_HASH) {
    return ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServiceQuotaExceededExceptionReason>(hashCode);
  }

  return ServiceQuotaExceededExceptionReason::NOT_SET;
}

Aws::String GetNameForServiceQuotaExceededExceptionReason(ServiceQuotaExceededExceptionReason enumValue) {
  switch (enumValue) {
    case ServiceQuotaExceededExceptionReason::NOT_SET:
      return {};
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_EMAIL:
      return "LIMIT_EXCEEDED_NUMBER_OF_EMAIL";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_DOMAIN:
      return "LIMIT_EXCEEDED_NUMBER_OF_DOMAIN";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY:
      return "LIMIT_EXCEEDED_NUMBER_OF_CONNECTION_INVITATION_PER_DAY";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION:
      return "LIMIT_EXCEEDED_NUMBER_OF_ACTIVE_CONNECTION";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION:
      return "LIMIT_EXCEEDED_NUMBER_OF_OPEN_CONNECTION_INVITATION";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY:
      return "LIMIT_EXCEEDED_NUMBER_OF_PROFILE_UPDATE_PER_DAY";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY:
      return "LIMIT_EXCEEDED_NUMBER_OF_PROFILE_VISIBILITY_UPDATE_PER_DAY";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN:
      return "LIMIT_EXCEEDED_NUMBER_OF_ITEM_PER_BUSINESS_PLAN";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN:
      return "LIMIT_EXCEEDED_NUMBER_OF_ATTACHMENT_PER_BUSINESS_PLAN";
    case ServiceQuotaExceededExceptionReason::LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR:
      return "LIMIT_EXCEEDED_NUMBER_OF_BUSINESS_PLAN_PER_YEAR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServiceQuotaExceededExceptionReasonMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
