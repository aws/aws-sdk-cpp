/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ViolationCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace ViolationCodeMapper {

static const int APP_LIMIT_HASH = HashingUtils::HashString("APP_LIMIT");
static const int ENVIRONMENT_LIMIT_HASH = HashingUtils::HashString("ENVIRONMENT_LIMIT");
static const int BACKEND_LIMIT_HASH = HashingUtils::HashString("BACKEND_LIMIT");
static const int BRANCH_LIMIT_HASH = HashingUtils::HashString("BRANCH_LIMIT");
static const int BRANCH_STORAGE_LIMIT_HASH = HashingUtils::HashString("BRANCH_STORAGE_LIMIT");
static const int DATABASE_MAX_CAPACITY_LIMIT_HASH = HashingUtils::HashString("DATABASE_MAX_CAPACITY_LIMIT");
static const int DATABASE_BACKUP_RETENTION_LIMIT_HASH = HashingUtils::HashString("DATABASE_BACKUP_RETENTION_LIMIT");
static const int GRADUAL_DEPLOY_HASH = HashingUtils::HashString("GRADUAL_DEPLOY");
static const int VPC_BINDING_HASH = HashingUtils::HashString("VPC_BINDING");
static const int OIDC_HASH = HashingUtils::HashString("OIDC");

ViolationCode GetViolationCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == APP_LIMIT_HASH) {
    return ViolationCode::APP_LIMIT;
  } else if (hashCode == ENVIRONMENT_LIMIT_HASH) {
    return ViolationCode::ENVIRONMENT_LIMIT;
  } else if (hashCode == BACKEND_LIMIT_HASH) {
    return ViolationCode::BACKEND_LIMIT;
  } else if (hashCode == BRANCH_LIMIT_HASH) {
    return ViolationCode::BRANCH_LIMIT;
  } else if (hashCode == BRANCH_STORAGE_LIMIT_HASH) {
    return ViolationCode::BRANCH_STORAGE_LIMIT;
  } else if (hashCode == DATABASE_MAX_CAPACITY_LIMIT_HASH) {
    return ViolationCode::DATABASE_MAX_CAPACITY_LIMIT;
  } else if (hashCode == DATABASE_BACKUP_RETENTION_LIMIT_HASH) {
    return ViolationCode::DATABASE_BACKUP_RETENTION_LIMIT;
  } else if (hashCode == GRADUAL_DEPLOY_HASH) {
    return ViolationCode::GRADUAL_DEPLOY;
  } else if (hashCode == VPC_BINDING_HASH) {
    return ViolationCode::VPC_BINDING;
  } else if (hashCode == OIDC_HASH) {
    return ViolationCode::OIDC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ViolationCode>(hashCode);
  }

  return ViolationCode::NOT_SET;
}

Aws::String GetNameForViolationCode(ViolationCode enumValue) {
  switch (enumValue) {
    case ViolationCode::NOT_SET:
      return {};
    case ViolationCode::APP_LIMIT:
      return "APP_LIMIT";
    case ViolationCode::ENVIRONMENT_LIMIT:
      return "ENVIRONMENT_LIMIT";
    case ViolationCode::BACKEND_LIMIT:
      return "BACKEND_LIMIT";
    case ViolationCode::BRANCH_LIMIT:
      return "BRANCH_LIMIT";
    case ViolationCode::BRANCH_STORAGE_LIMIT:
      return "BRANCH_STORAGE_LIMIT";
    case ViolationCode::DATABASE_MAX_CAPACITY_LIMIT:
      return "DATABASE_MAX_CAPACITY_LIMIT";
    case ViolationCode::DATABASE_BACKUP_RETENTION_LIMIT:
      return "DATABASE_BACKUP_RETENTION_LIMIT";
    case ViolationCode::GRADUAL_DEPLOY:
      return "GRADUAL_DEPLOY";
    case ViolationCode::VPC_BINDING:
      return "VPC_BINDING";
    case ViolationCode::OIDC:
      return "OIDC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ViolationCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
