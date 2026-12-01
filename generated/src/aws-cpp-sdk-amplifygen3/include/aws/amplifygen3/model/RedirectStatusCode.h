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
enum class RedirectStatusCode { NOT_SET, HTTP_301, HTTP_302, HTTP_307, HTTP_308 };

namespace RedirectStatusCodeMapper {
AWS_AMPLIFYGEN3_API RedirectStatusCode GetRedirectStatusCodeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForRedirectStatusCode(RedirectStatusCode value);
}  // namespace RedirectStatusCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
