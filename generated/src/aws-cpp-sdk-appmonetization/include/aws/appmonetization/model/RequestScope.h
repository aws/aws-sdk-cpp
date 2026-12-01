/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class RequestScope { NOT_SET, sandbox, live };

namespace RequestScopeMapper {
AWS_APPMONETIZATION_API RequestScope GetRequestScopeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForRequestScope(RequestScope value);
}  // namespace RequestScopeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
