/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/organizations/model/ConstraintViolationExceptionReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace Organizations {
namespace Model {
namespace ConstraintViolationExceptionReasonMapper {

static const int ACCOUNT_NUMBER_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("ACCOUNT_NUMBER_LIMIT_EXCEEDED");
static const int HANDSHAKE_RATE_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("HANDSHAKE_RATE_LIMIT_EXCEEDED");
static const int OU_NUMBER_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("OU_NUMBER_LIMIT_EXCEEDED");
static const int OU_DEPTH_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("OU_DEPTH_LIMIT_EXCEEDED");
static const int POLICY_NUMBER_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("POLICY_NUMBER_LIMIT_EXCEEDED");
static const int POLICY_CONTENT_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("POLICY_CONTENT_LIMIT_EXCEEDED");
static const int MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED");
static const int MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED");
static const int ACCOUNT_CANNOT_LEAVE_ORGANIZATION_HASH = HashingUtils::HashString("ACCOUNT_CANNOT_LEAVE_ORGANIZATION");
static const int ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA_HASH = HashingUtils::HashString("ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA");
static const int ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION_HASH =
    HashingUtils::HashString("ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION");
static const int MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED_HASH = HashingUtils::HashString("MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED");
static const int MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED_HASH = HashingUtils::HashString("MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED");
static const int ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED");
static const int MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE_HASH =
    HashingUtils::HashString("MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE");
static const int MASTER_ACCOUNT_MISSING_CONTACT_INFO_HASH = HashingUtils::HashString("MASTER_ACCOUNT_MISSING_CONTACT_INFO");
static const int MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED_HASH = HashingUtils::HashString("MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED");
static const int ORGANIZATION_NOT_IN_ALL_FEATURES_MODE_HASH = HashingUtils::HashString("ORGANIZATION_NOT_IN_ALL_FEATURES_MODE");
static const int CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION_HASH =
    HashingUtils::HashString("CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION");
static const int EMAIL_VERIFICATION_CODE_EXPIRED_HASH = HashingUtils::HashString("EMAIL_VERIFICATION_CODE_EXPIRED");
static const int WAIT_PERIOD_ACTIVE_HASH = HashingUtils::HashString("WAIT_PERIOD_ACTIVE");
static const int MAX_TAG_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("MAX_TAG_LIMIT_EXCEEDED");
static const int TAG_POLICY_VIOLATION_HASH = HashingUtils::HashString("TAG_POLICY_VIOLATION");
static const int MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED_HASH =
    HashingUtils::HashString("MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED");
static const int CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR_HASH =
    HashingUtils::HashString("CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR");
static const int CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG_HASH =
    HashingUtils::HashString("CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG");
static const int DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE_HASH =
    HashingUtils::HashString("DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE");
static const int POLICY_TYPE_ENABLED_FOR_THIS_SERVICE_HASH = HashingUtils::HashString("POLICY_TYPE_ENABLED_FOR_THIS_SERVICE");
static const int MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE_HASH = HashingUtils::HashString("MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE");
static const int CANNOT_CLOSE_MANAGEMENT_ACCOUNT_HASH = HashingUtils::HashString("CANNOT_CLOSE_MANAGEMENT_ACCOUNT");
static const int CLOSE_ACCOUNT_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("CLOSE_ACCOUNT_QUOTA_EXCEEDED");
static const int CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED");
static const int SERVICE_ACCESS_NOT_ENABLED_HASH = HashingUtils::HashString("SERVICE_ACCESS_NOT_ENABLED");
static const int INVALID_PAYMENT_INSTRUMENT_HASH = HashingUtils::HashString("INVALID_PAYMENT_INSTRUMENT");
static const int ACCOUNT_CREATION_NOT_COMPLETE_HASH = HashingUtils::HashString("ACCOUNT_CREATION_NOT_COMPLETE");
static const int CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR_HASH =
    HashingUtils::HashString("CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR");
static const int ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED_HASH =
    HashingUtils::HashString("ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED");
static const int RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION_HASH = HashingUtils::HashString("RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION");
static const int RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION_HASH =
    HashingUtils::HashString("RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION");
static const int RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION_HASH =
    HashingUtils::HashString("RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION");
static const int RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION_HASH =
    HashingUtils::HashString("RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION");
static const int ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS_HASH = HashingUtils::HashString("ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS");
static const int TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS_HASH =
    HashingUtils::HashString("TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS");
static const int TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS_HASH =
    HashingUtils::HashString("TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS");
static const int UNSUPPORTED_PRICING_HASH = HashingUtils::HashString("UNSUPPORTED_PRICING");
static const int UNMET_BILLING_PREREQUISITE_HASH = HashingUtils::HashString("UNMET_BILLING_PREREQUISITE");
static const int ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY_HASH =
    HashingUtils::HashString("ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY");
static const int TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED_HASH = HashingUtils::HashString("TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED");
static const int ONE_TIME_PASSCODE_NOT_APPLICABLE_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_NOT_APPLICABLE");
static const int ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED");
static const int INVALID_RESOURCE_STATE_HASH = HashingUtils::HashString("INVALID_RESOURCE_STATE");
static const int ONE_TIME_PASSCODE_REQUIRED_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_REQUIRED");
static const int ONE_TIME_PASSCODE_INVALID_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_INVALID");
static const int ONE_TIME_PASSCODE_EXPIRED_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_EXPIRED");
static const int ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED_HASH = HashingUtils::HashString("ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED");

ConstraintViolationExceptionReason GetConstraintViolationExceptionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCOUNT_NUMBER_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_NUMBER_LIMIT_EXCEEDED;
  } else if (hashCode == HANDSHAKE_RATE_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::HANDSHAKE_RATE_LIMIT_EXCEEDED;
  } else if (hashCode == OU_NUMBER_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::OU_NUMBER_LIMIT_EXCEEDED;
  } else if (hashCode == OU_DEPTH_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::OU_DEPTH_LIMIT_EXCEEDED;
  } else if (hashCode == POLICY_NUMBER_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::POLICY_NUMBER_LIMIT_EXCEEDED;
  } else if (hashCode == POLICY_CONTENT_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::POLICY_CONTENT_LIMIT_EXCEEDED;
  } else if (hashCode == MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED;
  } else if (hashCode == MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED;
  } else if (hashCode == ACCOUNT_CANNOT_LEAVE_ORGANIZATION_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_ORGANIZATION;
  } else if (hashCode == ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA;
  } else if (hashCode == ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION;
  } else if (hashCode == MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED_HASH) {
    return ConstraintViolationExceptionReason::MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED;
  } else if (hashCode == MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED_HASH) {
    return ConstraintViolationExceptionReason::MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED;
  } else if (hashCode == ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED;
  } else if (hashCode == MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE_HASH) {
    return ConstraintViolationExceptionReason::MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE;
  } else if (hashCode == MASTER_ACCOUNT_MISSING_CONTACT_INFO_HASH) {
    return ConstraintViolationExceptionReason::MASTER_ACCOUNT_MISSING_CONTACT_INFO;
  } else if (hashCode == MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED_HASH) {
    return ConstraintViolationExceptionReason::MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED;
  } else if (hashCode == ORGANIZATION_NOT_IN_ALL_FEATURES_MODE_HASH) {
    return ConstraintViolationExceptionReason::ORGANIZATION_NOT_IN_ALL_FEATURES_MODE;
  } else if (hashCode == CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION_HASH) {
    return ConstraintViolationExceptionReason::CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION;
  } else if (hashCode == EMAIL_VERIFICATION_CODE_EXPIRED_HASH) {
    return ConstraintViolationExceptionReason::EMAIL_VERIFICATION_CODE_EXPIRED;
  } else if (hashCode == WAIT_PERIOD_ACTIVE_HASH) {
    return ConstraintViolationExceptionReason::WAIT_PERIOD_ACTIVE;
  } else if (hashCode == MAX_TAG_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::MAX_TAG_LIMIT_EXCEEDED;
  } else if (hashCode == TAG_POLICY_VIOLATION_HASH) {
    return ConstraintViolationExceptionReason::TAG_POLICY_VIOLATION;
  } else if (hashCode == MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED;
  } else if (hashCode == CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR_HASH) {
    return ConstraintViolationExceptionReason::CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR;
  } else if (hashCode == CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG_HASH) {
    return ConstraintViolationExceptionReason::CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG;
  } else if (hashCode == DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE_HASH) {
    return ConstraintViolationExceptionReason::DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE;
  } else if (hashCode == POLICY_TYPE_ENABLED_FOR_THIS_SERVICE_HASH) {
    return ConstraintViolationExceptionReason::POLICY_TYPE_ENABLED_FOR_THIS_SERVICE;
  } else if (hashCode == MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE_HASH) {
    return ConstraintViolationExceptionReason::MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE;
  } else if (hashCode == CANNOT_CLOSE_MANAGEMENT_ACCOUNT_HASH) {
    return ConstraintViolationExceptionReason::CANNOT_CLOSE_MANAGEMENT_ACCOUNT;
  } else if (hashCode == CLOSE_ACCOUNT_QUOTA_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::CLOSE_ACCOUNT_QUOTA_EXCEEDED;
  } else if (hashCode == CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED;
  } else if (hashCode == SERVICE_ACCESS_NOT_ENABLED_HASH) {
    return ConstraintViolationExceptionReason::SERVICE_ACCESS_NOT_ENABLED;
  } else if (hashCode == INVALID_PAYMENT_INSTRUMENT_HASH) {
    return ConstraintViolationExceptionReason::INVALID_PAYMENT_INSTRUMENT;
  } else if (hashCode == ACCOUNT_CREATION_NOT_COMPLETE_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_CREATION_NOT_COMPLETE;
  } else if (hashCode == CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR_HASH) {
    return ConstraintViolationExceptionReason::CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR;
  } else if (hashCode == ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED;
  } else if (hashCode == RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION_HASH) {
    return ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION;
  } else if (hashCode == RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION_HASH) {
    return ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION;
  } else if (hashCode == RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION_HASH) {
    return ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION;
  } else if (hashCode == RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION_HASH) {
    return ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION;
  } else if (hashCode == ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS_HASH) {
    return ConstraintViolationExceptionReason::ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS;
  } else if (hashCode == TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS_HASH) {
    return ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS;
  } else if (hashCode == TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS_HASH) {
    return ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS;
  } else if (hashCode == UNSUPPORTED_PRICING_HASH) {
    return ConstraintViolationExceptionReason::UNSUPPORTED_PRICING;
  } else if (hashCode == UNMET_BILLING_PREREQUISITE_HASH) {
    return ConstraintViolationExceptionReason::UNMET_BILLING_PREREQUISITE;
  } else if (hashCode == ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY_HASH) {
    return ConstraintViolationExceptionReason::ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY;
  } else if (hashCode == TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED_HASH) {
    return ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED;
  } else if (hashCode == ONE_TIME_PASSCODE_NOT_APPLICABLE_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_NOT_APPLICABLE;
  } else if (hashCode == ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED;
  } else if (hashCode == INVALID_RESOURCE_STATE_HASH) {
    return ConstraintViolationExceptionReason::INVALID_RESOURCE_STATE;
  } else if (hashCode == ONE_TIME_PASSCODE_REQUIRED_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_REQUIRED;
  } else if (hashCode == ONE_TIME_PASSCODE_INVALID_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_INVALID;
  } else if (hashCode == ONE_TIME_PASSCODE_EXPIRED_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_EXPIRED;
  } else if (hashCode == ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED_HASH) {
    return ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConstraintViolationExceptionReason>(hashCode);
  }

  return ConstraintViolationExceptionReason::NOT_SET;
}

Aws::String GetNameForConstraintViolationExceptionReason(ConstraintViolationExceptionReason enumValue) {
  switch (enumValue) {
    case ConstraintViolationExceptionReason::NOT_SET:
      return {};
    case ConstraintViolationExceptionReason::ACCOUNT_NUMBER_LIMIT_EXCEEDED:
      return "ACCOUNT_NUMBER_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::HANDSHAKE_RATE_LIMIT_EXCEEDED:
      return "HANDSHAKE_RATE_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::OU_NUMBER_LIMIT_EXCEEDED:
      return "OU_NUMBER_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::OU_DEPTH_LIMIT_EXCEEDED:
      return "OU_DEPTH_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::POLICY_NUMBER_LIMIT_EXCEEDED:
      return "POLICY_NUMBER_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::POLICY_CONTENT_LIMIT_EXCEEDED:
      return "POLICY_CONTENT_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED:
      return "MAX_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED:
      return "MIN_POLICY_TYPE_ATTACHMENT_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_ORGANIZATION:
      return "ACCOUNT_CANNOT_LEAVE_ORGANIZATION";
    case ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA:
      return "ACCOUNT_CANNOT_LEAVE_WITHOUT_EULA";
    case ConstraintViolationExceptionReason::ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION:
      return "ACCOUNT_CANNOT_LEAVE_WITHOUT_PHONE_VERIFICATION";
    case ConstraintViolationExceptionReason::MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED:
      return "MASTER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED";
    case ConstraintViolationExceptionReason::MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED:
      return "MEMBER_ACCOUNT_PAYMENT_INSTRUMENT_REQUIRED";
    case ConstraintViolationExceptionReason::ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED:
      return "ACCOUNT_CREATION_RATE_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE:
      return "MASTER_ACCOUNT_ADDRESS_DOES_NOT_MATCH_MARKETPLACE";
    case ConstraintViolationExceptionReason::MASTER_ACCOUNT_MISSING_CONTACT_INFO:
      return "MASTER_ACCOUNT_MISSING_CONTACT_INFO";
    case ConstraintViolationExceptionReason::MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED:
      return "MASTER_ACCOUNT_NOT_GOVCLOUD_ENABLED";
    case ConstraintViolationExceptionReason::ORGANIZATION_NOT_IN_ALL_FEATURES_MODE:
      return "ORGANIZATION_NOT_IN_ALL_FEATURES_MODE";
    case ConstraintViolationExceptionReason::CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION:
      return "CREATE_ORGANIZATION_IN_BILLING_MODE_UNSUPPORTED_REGION";
    case ConstraintViolationExceptionReason::EMAIL_VERIFICATION_CODE_EXPIRED:
      return "EMAIL_VERIFICATION_CODE_EXPIRED";
    case ConstraintViolationExceptionReason::WAIT_PERIOD_ACTIVE:
      return "WAIT_PERIOD_ACTIVE";
    case ConstraintViolationExceptionReason::MAX_TAG_LIMIT_EXCEEDED:
      return "MAX_TAG_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::TAG_POLICY_VIOLATION:
      return "TAG_POLICY_VIOLATION";
    case ConstraintViolationExceptionReason::MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED:
      return "MAX_DELEGATED_ADMINISTRATORS_FOR_SERVICE_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR:
      return "CANNOT_REGISTER_MASTER_AS_DELEGATED_ADMINISTRATOR";
    case ConstraintViolationExceptionReason::CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG:
      return "CANNOT_REMOVE_DELEGATED_ADMINISTRATOR_FROM_ORG";
    case ConstraintViolationExceptionReason::DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE:
      return "DELEGATED_ADMINISTRATOR_EXISTS_FOR_THIS_SERVICE";
    case ConstraintViolationExceptionReason::POLICY_TYPE_ENABLED_FOR_THIS_SERVICE:
      return "POLICY_TYPE_ENABLED_FOR_THIS_SERVICE";
    case ConstraintViolationExceptionReason::MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE:
      return "MASTER_ACCOUNT_MISSING_BUSINESS_LICENSE";
    case ConstraintViolationExceptionReason::CANNOT_CLOSE_MANAGEMENT_ACCOUNT:
      return "CANNOT_CLOSE_MANAGEMENT_ACCOUNT";
    case ConstraintViolationExceptionReason::CLOSE_ACCOUNT_QUOTA_EXCEEDED:
      return "CLOSE_ACCOUNT_QUOTA_EXCEEDED";
    case ConstraintViolationExceptionReason::CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED:
      return "CLOSE_ACCOUNT_REQUESTS_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::SERVICE_ACCESS_NOT_ENABLED:
      return "SERVICE_ACCESS_NOT_ENABLED";
    case ConstraintViolationExceptionReason::INVALID_PAYMENT_INSTRUMENT:
      return "INVALID_PAYMENT_INSTRUMENT";
    case ConstraintViolationExceptionReason::ACCOUNT_CREATION_NOT_COMPLETE:
      return "ACCOUNT_CREATION_NOT_COMPLETE";
    case ConstraintViolationExceptionReason::CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR:
      return "CANNOT_REGISTER_SUSPENDED_ACCOUNT_AS_DELEGATED_ADMINISTRATOR";
    case ConstraintViolationExceptionReason::ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED:
      return "ALL_FEATURES_MIGRATION_ORGANIZATION_SIZE_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION:
      return "RESPONSIBILITY_TRANSFER_MAX_LEVEL_VIOLATION";
    case ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION:
      return "RESPONSIBILITY_TRANSFER_MAX_INBOUND_QUOTA_VIOLATION";
    case ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION:
      return "RESPONSIBILITY_TRANSFER_MAX_OUTBOUND_QUOTA_VIOLATION";
    case ConstraintViolationExceptionReason::RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION:
      return "RESPONSIBILITY_TRANSFER_MAX_TRANSFERS_QUOTA_VIOLATION";
    case ConstraintViolationExceptionReason::ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS:
      return "ACTIVE_RESPONSIBILITY_TRANSFER_PROCESS";
    case ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS:
      return "TRANSFER_RESPONSIBILITY_TARGET_DELETION_IN_PROGRESS";
    case ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS:
      return "TRANSFER_RESPONSIBILITY_SOURCE_DELETION_IN_PROGRESS";
    case ConstraintViolationExceptionReason::UNSUPPORTED_PRICING:
      return "UNSUPPORTED_PRICING";
    case ConstraintViolationExceptionReason::UNMET_BILLING_PREREQUISITE:
      return "UNMET_BILLING_PREREQUISITE";
    case ConstraintViolationExceptionReason::ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY:
      return "ACCOUNT_NOT_ACTIVE_FOR_TRANSFER_RESPONSIBILITY";
    case ConstraintViolationExceptionReason::TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED:
      return "TRANSFER_RESPONSIBILITY_UPDATE_NOT_ALLOWED";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_NOT_APPLICABLE:
      return "ONE_TIME_PASSCODE_NOT_APPLICABLE";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED:
      return "ONE_TIME_PASSCODE_RESEND_LIMIT_EXCEEDED";
    case ConstraintViolationExceptionReason::INVALID_RESOURCE_STATE:
      return "INVALID_RESOURCE_STATE";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_REQUIRED:
      return "ONE_TIME_PASSCODE_REQUIRED";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_INVALID:
      return "ONE_TIME_PASSCODE_INVALID";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_EXPIRED:
      return "ONE_TIME_PASSCODE_EXPIRED";
    case ConstraintViolationExceptionReason::ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED:
      return "ONE_TIME_PASSCODE_ATTEMPTS_EXCEEDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConstraintViolationExceptionReasonMapper
}  // namespace Model
}  // namespace Organizations
}  // namespace Aws
