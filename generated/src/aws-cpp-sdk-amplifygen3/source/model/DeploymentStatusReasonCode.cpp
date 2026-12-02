/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentStatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DeploymentStatusReasonCodeMapper {

static const int INTERNAL_SERVICE_ERROR_HASH = HashingUtils::HashString("INTERNAL_SERVICE_ERROR");
static const int BUILD_FAILED_HASH = HashingUtils::HashString("BUILD_FAILED");
static const int BUILD_TIMEOUT_HASH = HashingUtils::HashString("BUILD_TIMEOUT");
static const int OUTPUT_DIRECTORY_NOT_FOUND_HASH = HashingUtils::HashString("OUTPUT_DIRECTORY_NOT_FOUND");
static const int GIT_CLONE_FAILED_HASH = HashingUtils::HashString("GIT_CLONE_FAILED");
static const int SOURCE_DOWNLOAD_FAILED_HASH = HashingUtils::HashString("SOURCE_DOWNLOAD_FAILED");
static const int CONFIG_RETRIEVAL_FAILED_HASH = HashingUtils::HashString("CONFIG_RETRIEVAL_FAILED");
static const int BINDING_RESOLUTION_FAILED_HASH = HashingUtils::HashString("BINDING_RESOLUTION_FAILED");
static const int RESOURCE_DELETED_HASH = HashingUtils::HashString("RESOURCE_DELETED");
static const int COLLAPSED_HASH = HashingUtils::HashString("COLLAPSED");
static const int AT_ACCOUNT_CONCURRENCY_LIMIT_HASH = HashingUtils::HashString("AT_ACCOUNT_CONCURRENCY_LIMIT");
static const int OTHER_DEPLOYMENT_IN_PROGRESS_HASH = HashingUtils::HashString("OTHER_DEPLOYMENT_IN_PROGRESS");
static const int MIGRATION_FAILED_HASH = HashingUtils::HashString("MIGRATION_FAILED");
static const int BRANCH_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("BRANCH_LIMIT_EXCEEDED");
static const int PUBLISHABLE_KEY_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("PUBLISHABLE_KEY_LIMIT_EXCEEDED");
static const int ROLE_NOT_ASSUMABLE_HASH = HashingUtils::HashString("ROLE_NOT_ASSUMABLE");

DeploymentStatusReasonCode GetDeploymentStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INTERNAL_SERVICE_ERROR_HASH) {
    return DeploymentStatusReasonCode::INTERNAL_SERVICE_ERROR;
  } else if (hashCode == BUILD_FAILED_HASH) {
    return DeploymentStatusReasonCode::BUILD_FAILED;
  } else if (hashCode == BUILD_TIMEOUT_HASH) {
    return DeploymentStatusReasonCode::BUILD_TIMEOUT;
  } else if (hashCode == OUTPUT_DIRECTORY_NOT_FOUND_HASH) {
    return DeploymentStatusReasonCode::OUTPUT_DIRECTORY_NOT_FOUND;
  } else if (hashCode == GIT_CLONE_FAILED_HASH) {
    return DeploymentStatusReasonCode::GIT_CLONE_FAILED;
  } else if (hashCode == SOURCE_DOWNLOAD_FAILED_HASH) {
    return DeploymentStatusReasonCode::SOURCE_DOWNLOAD_FAILED;
  } else if (hashCode == CONFIG_RETRIEVAL_FAILED_HASH) {
    return DeploymentStatusReasonCode::CONFIG_RETRIEVAL_FAILED;
  } else if (hashCode == BINDING_RESOLUTION_FAILED_HASH) {
    return DeploymentStatusReasonCode::BINDING_RESOLUTION_FAILED;
  } else if (hashCode == RESOURCE_DELETED_HASH) {
    return DeploymentStatusReasonCode::RESOURCE_DELETED;
  } else if (hashCode == COLLAPSED_HASH) {
    return DeploymentStatusReasonCode::COLLAPSED;
  } else if (hashCode == AT_ACCOUNT_CONCURRENCY_LIMIT_HASH) {
    return DeploymentStatusReasonCode::AT_ACCOUNT_CONCURRENCY_LIMIT;
  } else if (hashCode == OTHER_DEPLOYMENT_IN_PROGRESS_HASH) {
    return DeploymentStatusReasonCode::OTHER_DEPLOYMENT_IN_PROGRESS;
  } else if (hashCode == MIGRATION_FAILED_HASH) {
    return DeploymentStatusReasonCode::MIGRATION_FAILED;
  } else if (hashCode == BRANCH_LIMIT_EXCEEDED_HASH) {
    return DeploymentStatusReasonCode::BRANCH_LIMIT_EXCEEDED;
  } else if (hashCode == PUBLISHABLE_KEY_LIMIT_EXCEEDED_HASH) {
    return DeploymentStatusReasonCode::PUBLISHABLE_KEY_LIMIT_EXCEEDED;
  } else if (hashCode == ROLE_NOT_ASSUMABLE_HASH) {
    return DeploymentStatusReasonCode::ROLE_NOT_ASSUMABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentStatusReasonCode>(hashCode);
  }

  return DeploymentStatusReasonCode::NOT_SET;
}

Aws::String GetNameForDeploymentStatusReasonCode(DeploymentStatusReasonCode enumValue) {
  switch (enumValue) {
    case DeploymentStatusReasonCode::NOT_SET:
      return {};
    case DeploymentStatusReasonCode::INTERNAL_SERVICE_ERROR:
      return "INTERNAL_SERVICE_ERROR";
    case DeploymentStatusReasonCode::BUILD_FAILED:
      return "BUILD_FAILED";
    case DeploymentStatusReasonCode::BUILD_TIMEOUT:
      return "BUILD_TIMEOUT";
    case DeploymentStatusReasonCode::OUTPUT_DIRECTORY_NOT_FOUND:
      return "OUTPUT_DIRECTORY_NOT_FOUND";
    case DeploymentStatusReasonCode::GIT_CLONE_FAILED:
      return "GIT_CLONE_FAILED";
    case DeploymentStatusReasonCode::SOURCE_DOWNLOAD_FAILED:
      return "SOURCE_DOWNLOAD_FAILED";
    case DeploymentStatusReasonCode::CONFIG_RETRIEVAL_FAILED:
      return "CONFIG_RETRIEVAL_FAILED";
    case DeploymentStatusReasonCode::BINDING_RESOLUTION_FAILED:
      return "BINDING_RESOLUTION_FAILED";
    case DeploymentStatusReasonCode::RESOURCE_DELETED:
      return "RESOURCE_DELETED";
    case DeploymentStatusReasonCode::COLLAPSED:
      return "COLLAPSED";
    case DeploymentStatusReasonCode::AT_ACCOUNT_CONCURRENCY_LIMIT:
      return "AT_ACCOUNT_CONCURRENCY_LIMIT";
    case DeploymentStatusReasonCode::OTHER_DEPLOYMENT_IN_PROGRESS:
      return "OTHER_DEPLOYMENT_IN_PROGRESS";
    case DeploymentStatusReasonCode::MIGRATION_FAILED:
      return "MIGRATION_FAILED";
    case DeploymentStatusReasonCode::BRANCH_LIMIT_EXCEEDED:
      return "BRANCH_LIMIT_EXCEEDED";
    case DeploymentStatusReasonCode::PUBLISHABLE_KEY_LIMIT_EXCEEDED:
      return "PUBLISHABLE_KEY_LIMIT_EXCEEDED";
    case DeploymentStatusReasonCode::ROLE_NOT_ASSUMABLE:
      return "ROLE_NOT_ASSUMABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
