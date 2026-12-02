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
enum class IntentDomain { NOT_SET, DEFAULT };

namespace IntentDomainMapper {
AWS_CUSTOMERPROFILES_API IntentDomain GetIntentDomainForName(const Aws::String& name);

AWS_CUSTOMERPROFILES_API Aws::String GetNameForIntentDomain(IntentDomain value);
}  // namespace IntentDomainMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
