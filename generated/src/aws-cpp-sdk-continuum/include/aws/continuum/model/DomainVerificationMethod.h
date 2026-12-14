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
enum class DomainVerificationMethod { NOT_SET, DNS_TXT, HTTP_ROUTE, PRIVATE_VPC };

namespace DomainVerificationMethodMapper {
AWS_CONTINUUM_API DomainVerificationMethod GetDomainVerificationMethodForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForDomainVerificationMethod(DomainVerificationMethod value);
}  // namespace DomainVerificationMethodMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
