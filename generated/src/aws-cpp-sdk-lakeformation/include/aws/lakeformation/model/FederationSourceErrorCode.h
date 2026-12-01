/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>

namespace Aws {
namespace LakeFormation {
namespace Model {
enum class FederationSourceErrorCode {
  NOT_SET,
  AccessDeniedException,
  ThrottlingException,
  InvalidInputException,
  InvalidResponseException,
  EntityNotFoundException,
  OperationNotSupportedException,
  InternalServiceException
};

namespace FederationSourceErrorCodeMapper {
AWS_LAKEFORMATION_API FederationSourceErrorCode GetFederationSourceErrorCodeForName(const Aws::String& name);

AWS_LAKEFORMATION_API Aws::String GetNameForFederationSourceErrorCode(FederationSourceErrorCode value);
}  // namespace FederationSourceErrorCodeMapper
}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
