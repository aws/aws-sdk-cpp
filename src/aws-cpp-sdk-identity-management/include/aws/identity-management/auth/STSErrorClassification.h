/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws
{
    namespace Auth
    {
        // IsNonRecoverableStsError returns whether an STS error code is one that retrying the AssumeRole call
        // will not fix without external action (a rejected identity token, insufficient permissions, a disabled
        // region, and so on). STS reports these by error code rather than a modeled exception type (AccessDenied,
        // for one, is not a distinct STS exception). Shared by the STS credential providers so a non-recoverable
        // failure surfaces immediately instead of being served under the static-stability backoff.
        inline bool IsNonRecoverableStsError(const Aws::String& errorCode)
        {
            return errorCode == "AccessDenied"
                || errorCode == "IDPRejectedClaim"
                || errorCode == "InvalidIdentityToken"
                || errorCode == "MalformedPolicyDocument"
                || errorCode == "PackedPolicyTooLarge"
                || errorCode == "RegionDisabledException";
        }
    }
}
