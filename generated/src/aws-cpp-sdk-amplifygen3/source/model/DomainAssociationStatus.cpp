/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DomainAssociationStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DomainAssociationStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int PENDING_CERTIFICATE_VALIDATION_HASH = HashingUtils::HashString("PENDING_CERTIFICATE_VALIDATION");
static const int PENDING_OWNERSHIP_VALIDATION_HASH = HashingUtils::HashString("PENDING_OWNERSHIP_VALIDATION");
static const int PENDING_DNS_VALIDATION_HASH = HashingUtils::HashString("PENDING_DNS_VALIDATION");
static const int PENDING_NS_DELEGATION_HASH = HashingUtils::HashString("PENDING_NS_DELEGATION");
static const int PROVISIONING_HASH = HashingUtils::HashString("PROVISIONING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int CREATE_FAILED_HASH = HashingUtils::HashString("CREATE_FAILED");
static const int UPDATE_FAILED_HASH = HashingUtils::HashString("UPDATE_FAILED");
static const int DELETE_FAILED_HASH = HashingUtils::HashString("DELETE_FAILED");

DomainAssociationStatus GetDomainAssociationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return DomainAssociationStatus::CREATING;
  } else if (hashCode == PENDING_CERTIFICATE_VALIDATION_HASH) {
    return DomainAssociationStatus::PENDING_CERTIFICATE_VALIDATION;
  } else if (hashCode == PENDING_OWNERSHIP_VALIDATION_HASH) {
    return DomainAssociationStatus::PENDING_OWNERSHIP_VALIDATION;
  } else if (hashCode == PENDING_DNS_VALIDATION_HASH) {
    return DomainAssociationStatus::PENDING_DNS_VALIDATION;
  } else if (hashCode == PENDING_NS_DELEGATION_HASH) {
    return DomainAssociationStatus::PENDING_NS_DELEGATION;
  } else if (hashCode == PROVISIONING_HASH) {
    return DomainAssociationStatus::PROVISIONING;
  } else if (hashCode == ACTIVE_HASH) {
    return DomainAssociationStatus::ACTIVE;
  } else if (hashCode == UPDATING_HASH) {
    return DomainAssociationStatus::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return DomainAssociationStatus::DELETING;
  } else if (hashCode == CREATE_FAILED_HASH) {
    return DomainAssociationStatus::CREATE_FAILED;
  } else if (hashCode == UPDATE_FAILED_HASH) {
    return DomainAssociationStatus::UPDATE_FAILED;
  } else if (hashCode == DELETE_FAILED_HASH) {
    return DomainAssociationStatus::DELETE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DomainAssociationStatus>(hashCode);
  }

  return DomainAssociationStatus::NOT_SET;
}

Aws::String GetNameForDomainAssociationStatus(DomainAssociationStatus enumValue) {
  switch (enumValue) {
    case DomainAssociationStatus::NOT_SET:
      return {};
    case DomainAssociationStatus::CREATING:
      return "CREATING";
    case DomainAssociationStatus::PENDING_CERTIFICATE_VALIDATION:
      return "PENDING_CERTIFICATE_VALIDATION";
    case DomainAssociationStatus::PENDING_OWNERSHIP_VALIDATION:
      return "PENDING_OWNERSHIP_VALIDATION";
    case DomainAssociationStatus::PENDING_DNS_VALIDATION:
      return "PENDING_DNS_VALIDATION";
    case DomainAssociationStatus::PENDING_NS_DELEGATION:
      return "PENDING_NS_DELEGATION";
    case DomainAssociationStatus::PROVISIONING:
      return "PROVISIONING";
    case DomainAssociationStatus::ACTIVE:
      return "ACTIVE";
    case DomainAssociationStatus::UPDATING:
      return "UPDATING";
    case DomainAssociationStatus::DELETING:
      return "DELETING";
    case DomainAssociationStatus::CREATE_FAILED:
      return "CREATE_FAILED";
    case DomainAssociationStatus::UPDATE_FAILED:
      return "UPDATE_FAILED";
    case DomainAssociationStatus::DELETE_FAILED:
      return "DELETE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DomainAssociationStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
