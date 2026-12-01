/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class DeploymentStatusReasonCode {
  NOT_SET,
  INTERNAL_SERVICE_ERROR,
  BUILD_FAILED,
  BUILD_TIMEOUT,
  OUTPUT_DIRECTORY_NOT_FOUND,
  GIT_CLONE_FAILED,
  SOURCE_DOWNLOAD_FAILED,
  CONFIG_RETRIEVAL_FAILED,
  BINDING_RESOLUTION_FAILED,
  RESOURCE_DELETED,
  COLLAPSED,
  AT_ACCOUNT_CONCURRENCY_LIMIT,
  OTHER_DEPLOYMENT_IN_PROGRESS,
  MIGRATION_FAILED,
  BRANCH_LIMIT_EXCEEDED,
  PUBLISHABLE_KEY_LIMIT_EXCEEDED,
  ROLE_NOT_ASSUMABLE
};

namespace DeploymentStatusReasonCodeMapper {
AWS_AMPLIFYGEN3_API DeploymentStatusReasonCode GetDeploymentStatusReasonCodeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDeploymentStatusReasonCode(DeploymentStatusReasonCode value);
}  // namespace DeploymentStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
