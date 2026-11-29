/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mwaa-serverless/MWAAServerless_EXPORTS.h>

namespace Aws {
namespace MWAAServerless {
namespace Model {
enum class IdentityContextStatusValue { NOT_SET, ACTIVE, EXPIRED };

namespace IdentityContextStatusValueMapper {
AWS_MWAASERVERLESS_API IdentityContextStatusValue GetIdentityContextStatusValueForName(const Aws::String& name);

AWS_MWAASERVERLESS_API Aws::String GetNameForIdentityContextStatusValue(IdentityContextStatusValue value);
}  // namespace IdentityContextStatusValueMapper
}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
