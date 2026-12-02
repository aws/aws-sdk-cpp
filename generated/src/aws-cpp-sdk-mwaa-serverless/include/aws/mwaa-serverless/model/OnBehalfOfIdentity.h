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
enum class OnBehalfOfIdentity { NOT_SET, EXECUTION_ROLE, ORIGIN_IDENTITY };

namespace OnBehalfOfIdentityMapper {
AWS_MWAASERVERLESS_API OnBehalfOfIdentity GetOnBehalfOfIdentityForName(const Aws::String& name);

AWS_MWAASERVERLESS_API Aws::String GetNameForOnBehalfOfIdentity(OnBehalfOfIdentity value);
}  // namespace OnBehalfOfIdentityMapper
}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
