/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>

namespace Aws {
namespace CustomerProfiles {
namespace Model {
enum class IntentErrorCode { NOT_SET, INSUFFICIENT_DATA, INTENT_NOT_ENABLED, INTERNAL_SERVER_ERROR };

namespace IntentErrorCodeMapper {
AWS_CUSTOMERPROFILES_API IntentErrorCode GetIntentErrorCodeForName(const Aws::String& name);

AWS_CUSTOMERPROFILES_API Aws::String GetNameForIntentErrorCode(IntentErrorCode value);
}  // namespace IntentErrorCodeMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
