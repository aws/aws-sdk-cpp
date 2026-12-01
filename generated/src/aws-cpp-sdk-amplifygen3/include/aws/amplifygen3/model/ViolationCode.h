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
enum class ViolationCode {
  NOT_SET,
  APP_LIMIT,
  ENVIRONMENT_LIMIT,
  BACKEND_LIMIT,
  BRANCH_LIMIT,
  BRANCH_STORAGE_LIMIT,
  DATABASE_MAX_CAPACITY_LIMIT,
  DATABASE_BACKUP_RETENTION_LIMIT,
  GRADUAL_DEPLOY,
  VPC_BINDING,
  OIDC
};

namespace ViolationCodeMapper {
AWS_AMPLIFYGEN3_API ViolationCode GetViolationCodeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForViolationCode(ViolationCode value);
}  // namespace ViolationCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
