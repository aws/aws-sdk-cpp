/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class ValidationProofResultChange { NOT_SET, CREATED, MODIFIED, DELETED, UNCHANGED };

namespace ValidationProofResultChangeMapper {
AWS_CONTINUUM_API ValidationProofResultChange GetValidationProofResultChangeForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForValidationProofResultChange(ValidationProofResultChange value);
}  // namespace ValidationProofResultChangeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
