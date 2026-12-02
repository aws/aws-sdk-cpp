/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>

namespace Aws {
namespace STS {
namespace Model {
enum class WebIdentityTokenTypeType { NOT_SET, AWSIdentity, JWT_SVID };

namespace WebIdentityTokenTypeTypeMapper {
AWS_STS_API WebIdentityTokenTypeType GetWebIdentityTokenTypeTypeForName(const Aws::String& name);

AWS_STS_API Aws::String GetNameForWebIdentityTokenTypeType(WebIdentityTokenTypeType value);
}  // namespace WebIdentityTokenTypeTypeMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
