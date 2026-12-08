/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>
#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Outcome.h>
#include <functional>
#include <memory>

namespace Aws
{
    namespace Internal
    {
        class CredentialsCachingStateImpl;

        // RefreshErrorKind is a credential source's verdict on a refresh failure: whether retrying could succeed.
        enum class RefreshErrorKind
        {
            // Recoverable: a transient failure. The caching layer keeps cached credentials under a backoff.
            Recoverable,
            // NonRecoverable: retrying will not help without external action. Raised to the caller immediately
            // with no backoff, and cached briefly to protect the source from a caller that retries in a loop.
            NonRecoverable,
            // RecoverableWhileValid: a token-backed source's failure that is recoverable while cached credentials
            // are still valid, and non-recoverable once none remain. The caching layer decides which.
            RecoverableWhileValid
        };

        // CredentialRetrieveError is the error a credential source reports to the caching layer, tagged by the
        // source with its refresh-failure verdict. The source owns that judgement, since only it knows which of
        // its error codes are fatal.
        struct CredentialRetrieveError
        {
            Aws::Client::AWSError<Aws::Client::CoreErrors> error;
            RefreshErrorKind kind{RefreshErrorKind::Recoverable};
        };

        // CredentialRetrieveOutcome is what a credential source hands the caching layer: refreshed credentials
        // on success, or a tagged error. An empty success result is treated as a recoverable "no credentials"
        // failure, so a source that cannot report a structured error can still return credentials.
        using CredentialRetrieveOutcome = Aws::Utils::Outcome<Aws::Auth::AWSCredentials, CredentialRetrieveError>;

        // IsCredentialsRejectedError returns whether a target service rejected the credentials that signed the
        // request, which triggers invalidation. The codes are ExpiredToken / ExpiredTokenException (plus
        // InvalidToken), unless the operation MODELS the error: a few operations model ExpiredTokenException for
        // a non-credentials failure (such as an expired token in the request input), which a refresh cannot fix.
        // The error marshaller resolves a service-modeled error to a service-specific type
        // (>= SERVICE_EXTENSION_START_RANGE), while an unmodeled credential rejection stays a core type
        // (ExpiredToken/InvalidToken) or UNKNOWN. Skipping the service-modeled range also covers the case where
        // we cannot tell per operation: treat the error as modeled when the service models it for any operation.
        inline bool IsCredentialsRejectedError(const Aws::Client::AWSError<Aws::Client::CoreErrors>& error)
        {
            if (static_cast<int>(error.GetErrorType()) >= static_cast<int>(Aws::Client::CoreErrors::SERVICE_EXTENSION_START_RANGE))
            {
                return false;
            }
            const Aws::String& errorCode = error.GetExceptionName();
            return errorCode == "ExpiredToken" || errorCode == "ExpiredTokenException" || errorCode == "InvalidToken";
        }

        /**
         * RefreshFailurePolicy picks what CredentialsCachingProvider serves after a failed refresh.
         */
        enum class RefreshFailurePolicy
        {
            StaticStability,
            ServeUntilExpiry
        };

        /**
         * CredentialsCachingProvider caches another provider's credentials and refreshes them per the refresh lifecycle.
         */
        class AWS_CORE_API CredentialsCachingProvider final : public Aws::Auth::AWSCredentialsProvider
        {
        public:
            using RetrieveFunction = std::function<CredentialRetrieveOutcome()>;

            explicit CredentialsCachingProvider(RetrieveFunction retrieve,
                                                RefreshFailurePolicy failurePolicy = RefreshFailurePolicy::StaticStability);

            Aws::Auth::AWSCredentials GetAWSCredentials() override;

            /**
             * Invalidate marks the cached credentials for refresh if they match accessKeyId.
             */
            void Invalidate(const Aws::String& accessKeyId) override;

        private:
            RetrieveFunction m_retrieve;
            std::shared_ptr<CredentialsCachingStateImpl> m_cachingState;
        };
    } // namespace Internal
} // namespace Aws
