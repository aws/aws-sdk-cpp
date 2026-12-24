/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Auth {
namespace Internal {
/**
 * Returns true when the profile provider resolves credentials for the given profile (the default profile when empty)
 * from credential_process, either in the profile itself or at the end of its role_arn/source_profile chain.
 */
AWS_CORE_API bool ProfileResolvesWithCredentialProcess(const Aws::String& profileName);
}  // namespace Internal
}  // namespace Auth
}  // namespace Aws
