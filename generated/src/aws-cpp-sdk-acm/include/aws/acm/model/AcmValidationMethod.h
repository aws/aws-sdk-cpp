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
enum class AcmValidationMethod { NOT_SET, EMAIL, DNS, HTTP };

namespace AcmValidationMethodMapper {
AWS_ACM_API AcmValidationMethod GetAcmValidationMethodForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForAcmValidationMethod(AcmValidationMethod value);
}  // namespace AcmValidationMethodMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
