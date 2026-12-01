/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class AcmMetadataValidationMethod { NOT_SET, EMAIL, DNS, HTTP };

namespace AcmMetadataValidationMethodMapper {
AWS_ACM_API AcmMetadataValidationMethod GetAcmMetadataValidationMethodForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmMetadataValidationMethod(AcmMetadataValidationMethod value);
}  // namespace AcmMetadataValidationMethodMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
