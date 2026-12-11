/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/auth/AWSCredentials.h>
#include <smithy/identity/identity/AwsIdentity.h>

namespace smithy {
    class AwsCredentialIdentityBase : public AwsIdentity {
    public:
        virtual Aws::String accessKeyId() const = 0;
        virtual Aws::String secretAccessKey() const = 0;
        virtual Aws::Crt::Optional<Aws::String> sessionToken() const = 0;
        virtual Aws::Crt::Optional<AwsIdentity::DateTime> expiration() const override = 0;
        virtual Aws::Crt::Optional<Aws::String> accountId() const override = 0;
        /**
         * True if this identity requests anonymous access: requests are sent unsigned.
         */
        virtual bool isAnonymous() const { return false; }
    };

    inline Aws::Auth::AWSCredentials toLegacyCredentials(const AwsCredentialIdentityBase& identity) {
        if (identity.isAnonymous()) {
            return Aws::Auth::AWSCredentials::Anonymous();
        }
        if (identity.sessionToken().has_value() && identity.expiration().has_value()) {
            return {identity.accessKeyId(), identity.secretAccessKey(), *identity.sessionToken(), *identity.expiration()};
        }
        if (identity.sessionToken().has_value()) {
            return {identity.accessKeyId(), identity.secretAccessKey(), *identity.sessionToken()};
        }
        return {identity.accessKeyId(), identity.secretAccessKey()};
    }
}
