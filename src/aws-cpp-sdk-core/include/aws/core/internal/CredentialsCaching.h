/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSSet.h>
#include <aws/core/utils/threading/ReaderWriterLock.h>
#include <aws/crt/Optional.h>
#include <algorithm>
#include <chrono>
#include <cstdint>
#include <functional>
#include <memory>
#include <mutex>
#include <random>

namespace Aws
{
    namespace Internal
    {
        // Credential Refresh SEP timing values.
        const std::chrono::minutes CREDENTIALS_MANDATORY_REFRESH_WINDOW{1};
        const std::chrono::minutes CREDENTIALS_SHORT_LIFETIME{20};
        const std::chrono::minutes CREDENTIALS_MEDIUM_LIFETIME{90};
        const std::chrono::minutes CREDENTIALS_SHORT_ADVISORY_WINDOW{5};
        const std::chrono::minutes CREDENTIALS_MEDIUM_ADVISORY_WINDOW{15};
        const std::chrono::minutes CREDENTIALS_LONG_ADVISORY_WINDOW{60};
        const std::chrono::seconds CREDENTIALS_REFRESH_BACKOFF_FLOOR{60};
        const std::chrono::seconds CREDENTIALS_REFRESH_BACKOFF_UPPER_FLOOR{90};
        const std::chrono::seconds CREDENTIALS_REFRESH_BACKOFF_CEILING{600};
        const std::chrono::seconds CREDENTIALS_ERROR_CACHE_MIN{1};
        const std::chrono::seconds CREDENTIALS_ERROR_CACHE_MAX{5};

        // RefreshResult is the outcome of one credential retrieve, built with Success(), Recoverable(), or NonRecoverable().
        template<typename CredentialsT>
        class RefreshResult
        {
        public:
            enum class Status
            {
                Success,
                Recoverable,
                NonRecoverable,
                // RecoverableWhileValid is a token-backed source's failure (such as an SSO token that cannot be
                // refreshed): recoverable while the cached credentials are still valid, non-recoverable once none
                // remain. The caching layer decides which, since only it knows whether valid credentials are cached.
                RecoverableWhileValid
            };

            static RefreshResult Success(CredentialsT credentials, Aws::Utils::DateTime expiration)
            {
                return RefreshResult(Status::Success, std::move(credentials),
                                     Aws::Crt::Optional<Aws::Utils::DateTime>(expiration), {});
            }
            // Success for a source that returned no expiration; the credentials are treated as non-expiring.
            static RefreshResult Success(CredentialsT credentials)
            {
                return RefreshResult(Status::Success, std::move(credentials), {}, {});
            }
            static RefreshResult Recoverable(Aws::String errorMessage = {})
            {
                return RefreshResult(Status::Recoverable, CredentialsT{}, {}, std::move(errorMessage));
            }
            static RefreshResult NonRecoverable(Aws::String errorMessage)
            {
                return RefreshResult(Status::NonRecoverable, CredentialsT{}, {}, std::move(errorMessage));
            }
            static RefreshResult RecoverableWhileValid(Aws::String errorMessage = {})
            {
                return RefreshResult(Status::RecoverableWhileValid, CredentialsT{}, {}, std::move(errorMessage));
            }

            Status status;
            CredentialsT credentials;
            Aws::Crt::Optional<Aws::Utils::DateTime> expiration;
            Aws::String errorMessage;

        private:
            RefreshResult(Status status, CredentialsT credentials, Aws::Crt::Optional<Aws::Utils::DateTime> expiration,
                          Aws::String errorMessage)
                : status(status), credentials(std::move(credentials)),
                  expiration(std::move(expiration)), errorMessage(std::move(errorMessage)) {}
        };

        // RefreshFailureStrategy decides how long cached credentials are served after a failed refresh.
        class AWS_CORE_LOCAL RefreshFailureStrategy
        {
        public:
            // BackoffRange bounds the jittered wait before the next refresh attempt.
            struct BackoffRange
            {
                std::chrono::milliseconds min;
                std::chrono::milliseconds max;
            };

            virtual ~RefreshFailureStrategy() = default;

            // Backoff returns the range to back off within while serving cached credentials, or none to serve them
            // only until they expire. remainingLifetime is how long the cached credentials have left.
            virtual Aws::Crt::Optional<BackoffRange> Backoff(std::chrono::milliseconds remainingLifetime) const = 0;
        };

        // StaticStabilityStrategy keeps serving cached credentials, even expired, and backs off before the next refresh attempt.
        class AWS_CORE_LOCAL StaticStabilityStrategy : public RefreshFailureStrategy
        {
        public:
            // The backoff scales with the cached credentials' remaining lifetime, per the SEP:
            // uniform(60s, max(90s, min(remaining / 2, 600s))). A non-positive remaining lifetime lands at
            // the 60-90s band because max(90s, <=0) is 90s.
            Aws::Crt::Optional<BackoffRange> Backoff(std::chrono::milliseconds remainingLifetime) const override
            {
                const auto floor = std::chrono::duration_cast<std::chrono::milliseconds>(CREDENTIALS_REFRESH_BACKOFF_FLOOR);
                const auto upperFloor = std::chrono::duration_cast<std::chrono::milliseconds>(CREDENTIALS_REFRESH_BACKOFF_UPPER_FLOOR);
                const auto ceiling = std::chrono::duration_cast<std::chrono::milliseconds>(CREDENTIALS_REFRESH_BACKOFF_CEILING);
                const auto upper = (std::max)(upperFloor, (std::min)(remainingLifetime / 2, ceiling));
                return BackoffRange{floor, upper};
            }
        };

        // CredentialsCachingState caches credentials and runs the refresh lifecycle for CredentialsCachingProvider.
        template<typename CredentialsT>
        class AWS_CORE_LOCAL CredentialsCachingState
        {
        public:
            using RetrieveFunction = std::function<RefreshResult<CredentialsT>()>;
            using ClockFunction = std::function<Aws::Utils::DateTime()>;
            using JitterFunction = std::function<double()>;
            using IdentifierFunction = std::function<Aws::String(const CredentialsT&)>;

            explicit CredentialsCachingState(RetrieveFunction retrieve,
                                             IdentifierFunction identifier,
                                             std::shared_ptr<const RefreshFailureStrategy> failureStrategy,
                                             ClockFunction clock = &Aws::Utils::DateTime::Now,
                                             JitterFunction jitter = &CredentialsCachingState::DefaultJitter)
                : m_retrieve(std::move(retrieve)), m_identifier(std::move(identifier)), m_failureStrategy(std::move(failureStrategy)),
                  m_clock(std::move(clock)), m_jitter(std::move(jitter))
            {
            }

            // GetCredentials returns cached credentials, refreshing them first when a refresh is due.
            Aws::Utils::Outcome<CredentialsT, Aws::String> GetCredentials()
            {
                const int64_t nowMs = m_clock().Millis();
                CredentialsT cachedCredentials{};
                bool advisory = false;
                {
                    Aws::Utils::Threading::ReaderLockGuard guard(m_stateLock);
                    if (m_entry.credentials)
                    {
                        if (!RefreshNeeded(m_entry, nowMs))
                        {
                            return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                        }
                        if (RateLimited(m_entry, nowMs))
                        {
                            return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                        }
                        cachedCredentials = *m_entry.credentials;
                        advisory = !MandatoryRefreshNeeded(m_entry, nowMs);
                    }
                }

                if (advisory)
                {
                    return AdvisoryRefresh(cachedCredentials);
                }
                return WaitForRetrieve();
            }

            // Invalidate records the rejected key so a refresh that returns it is a failed refresh, and if the
            // cached credentials are the rejected ones, expires them and shortens a long active backoff.
            void Invalidate(const Aws::String& rejectedIdentifier)
            {
                Aws::Utils::Threading::WriterLockGuard guard(m_stateLock);
                if (!m_entry.credentials)
                {
                    return;
                }
                if (m_identifier(*m_entry.credentials) != rejectedIdentifier)
                {
                    return;
                }
                m_invalidatedKeys.insert(rejectedIdentifier);
                const int64_t nowMs = m_clock().Millis();
                m_entry.expiration = m_clock();
                // Shorten an active backoff with more than the 90s upper floor left into the 60-90s band.
                if (m_entry.nextRefreshAllowedAtMs != 0 &&
                    m_entry.nextRefreshAllowedAtMs - nowMs >
                        std::chrono::milliseconds(CREDENTIALS_REFRESH_BACKOFF_UPPER_FLOOR).count())
                {
                    const Aws::Crt::Optional<RefreshFailureStrategy::BackoffRange> backoffRange =
                        m_failureStrategy->Backoff(std::chrono::milliseconds(0));
                    if (backoffRange)
                    {
                        m_entry.nextRefreshAllowedAtMs = nowMs + Jitter(backoffRange->min, backoffRange->max).count();
                    }
                }
            }

        private:
            // CacheEntry holds the cached credentials, their refresh timing, and any cached non-recoverable error.
            struct CacheEntry
            {
                Aws::Crt::Optional<CredentialsT> credentials;
                Aws::Utils::DateTime expiration;
                bool hasExpiration{true};
                std::chrono::milliseconds advisoryWindow{CREDENTIALS_MEDIUM_ADVISORY_WINDOW};
                int64_t nextRefreshAllowedAtMs{0};

                Aws::String errorMessage;
                int64_t errorExpiresAtMs{0};
            };

            // AdvisoryRefresh runs SingleRetrieve if no refresh is in flight, otherwise returns cachedCredentials.
            Aws::Utils::Outcome<CredentialsT, Aws::String> AdvisoryRefresh(const CredentialsT& cachedCredentials)
            {
                std::unique_lock<std::mutex> lock(m_refreshLock, std::try_to_lock);
                if (!lock.owns_lock())
                {
                    return Aws::Utils::Outcome<CredentialsT, Aws::String>(cachedCredentials);
                }
                return SingleRetrieve();
            }

            // WaitForRetrieve waits for any in-flight refresh, then runs SingleRetrieve; used for the initial and mandatory refresh.
            Aws::Utils::Outcome<CredentialsT, Aws::String> WaitForRetrieve()
            {
                std::unique_lock<std::mutex> lock(m_refreshLock);
                return SingleRetrieve();
            }

            // SingleRetrieve asks the source for new credentials and caches the result; must be called with m_refreshLock held.
            Aws::Utils::Outcome<CredentialsT, Aws::String> SingleRetrieve()
            {
                {
                    const int64_t nowMs = m_clock().Millis();
                    Aws::Utils::Threading::ReaderLockGuard guard(m_stateLock);
                    if (m_entry.credentials && !RefreshNeeded(m_entry, nowMs))
                    {
                        return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                    }
                    if (NonRecoverableErrCached(nowMs))
                    {
                        return Aws::Utils::Outcome<CredentialsT, Aws::String>(m_entry.errorMessage);
                    }
                    if (m_entry.credentials && RateLimited(m_entry, nowMs))
                    {
                        return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                    }
                }

                const RefreshResult<CredentialsT> result = m_retrieve();
                const int64_t nowMs = m_clock().Millis();

                Aws::Utils::Threading::WriterLockGuard guard(m_stateLock);
                const bool hasCreds = m_entry.credentials.has_value();

                if (result.status == RefreshResult<CredentialsT>::Status::Success)
                {
                    const bool rejected = m_invalidatedKeys.find(m_identifier(result.credentials)) != m_invalidatedKeys.end();
                    const bool resultExpired = result.expiration.has_value() && result.expiration->Millis() <= nowMs;
                    const bool lostExpiration = hasCreds && m_entry.hasExpiration && !result.expiration.has_value();

                    // On a refresh, a rejected access key, already-expired credentials, or credentials that drop
                    // an expiration the cached ones had, are a failed refresh. On the initial fetch there is
                    // nothing to fall back on, so even expired credentials are cached and returned.
                    const bool failedRefresh = rejected || (hasCreds && (resultExpired || lostExpiration));
                    if (!failedRefresh)
                    {
                        m_invalidatedKeys.clear();
                        CacheEntry entry;
                        entry.credentials = result.credentials;
                        entry.hasExpiration = result.expiration.has_value();
                        entry.expiration = entry.hasExpiration
                            ? result.expiration.value()
                            : Aws::Utils::DateTime((std::chrono::time_point<std::chrono::system_clock>::max)());
                        entry.advisoryWindow = AdvisoryWindowFor(std::chrono::milliseconds(entry.expiration.Millis() - nowMs));
                        m_entry = std::move(entry);
                        return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                    }
                }
                else if (result.status == RefreshResult<CredentialsT>::Status::NonRecoverable ||
                         result.status == RefreshResult<CredentialsT>::Status::RecoverableWhileValid)
                {
                    // A RecoverableWhileValid failure is non-recoverable only once no valid cached credentials
                    // remain; while they are still valid it falls through to the backoff path below, which keeps
                    // serving them.
                    const bool haveValidCreds = m_entry.credentials &&
                        (!m_entry.hasExpiration || nowMs < m_entry.expiration.Millis());
                    const bool treatNonRecoverable =
                        result.status == RefreshResult<CredentialsT>::Status::NonRecoverable || !haveValidCreds;
                    if (treatNonRecoverable)
                    {
                        m_entry.errorMessage = result.errorMessage;
                        m_entry.errorExpiresAtMs = nowMs + Jitter(CREDENTIALS_ERROR_CACHE_MIN, CREDENTIALS_ERROR_CACHE_MAX).count();
                        return Aws::Utils::Outcome<CredentialsT, Aws::String>(result.errorMessage);
                    }
                }

                const int64_t remainingMs = m_entry.credentials ? (m_entry.expiration.Millis() - nowMs) : 0;
                const Aws::Crt::Optional<RefreshFailureStrategy::BackoffRange> backoffRange =
                    m_failureStrategy->Backoff(std::chrono::milliseconds(remainingMs));
                if (m_entry.credentials && backoffRange)
                {
                    const std::chrono::milliseconds backoff = Jitter(backoffRange->min, backoffRange->max);
                    m_entry.nextRefreshAllowedAtMs = nowMs + backoff.count();
                    AWS_LOGSTREAM_WARN("CredentialsCachingState", "Credential refresh failed: "
                        << (result.errorMessage.empty() ? Aws::String("the credential source returned expired credentials") : result.errorMessage)
                        << ". The SDK will continue using cached credentials. A refresh of these credentials will be attempted again after "
                        << std::chrono::duration_cast<std::chrono::seconds>(backoff).count() << " seconds.");
                    return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                }
                if (m_entry.credentials && nowMs < m_entry.expiration.Millis())
                {
                    return Aws::Utils::Outcome<CredentialsT, Aws::String>(*m_entry.credentials);
                }
                return Aws::Utils::Outcome<CredentialsT, Aws::String>(
                    result.errorMessage.empty() ? Aws::String("NoCredentialsError") : result.errorMessage);
            }

            // RefreshNeeded returns whether cached is inside its advisory window.
            static bool RefreshNeeded(const CacheEntry& entry, int64_t nowMs)
            {
                return nowMs >= entry.expiration.Millis() - entry.advisoryWindow.count();
            }

            // MandatoryRefreshNeeded returns whether cached is inside its mandatory window.
            static bool MandatoryRefreshNeeded(const CacheEntry& entry, int64_t nowMs)
            {
                return nowMs >= entry.expiration.Millis() - std::chrono::milliseconds(CREDENTIALS_MANDATORY_REFRESH_WINDOW).count();
            }

            // RateLimited returns whether a failed refresh's backoff is still active for entry.
            static bool RateLimited(const CacheEntry& entry, int64_t nowMs)
            {
                return entry.nextRefreshAllowedAtMs != 0 && nowMs < entry.nextRefreshAllowedAtMs;
            }

            // NonRecoverableErrCached returns whether a non-recoverable error is cached and not yet expired.
            bool NonRecoverableErrCached(int64_t nowMs) const
            {
                return nowMs < m_entry.errorExpiresAtMs;
            }

            // AdvisoryWindowFor returns the advisory window for a credential lifetime.
            static std::chrono::milliseconds AdvisoryWindowFor(std::chrono::milliseconds lifetime)
            {
                if (lifetime <= CREDENTIALS_SHORT_LIFETIME)
                {
                    return CREDENTIALS_SHORT_ADVISORY_WINDOW;
                }
                if (lifetime < CREDENTIALS_MEDIUM_LIFETIME)
                {
                    return CREDENTIALS_MEDIUM_ADVISORY_WINDOW;
                }
                return CREDENTIALS_LONG_ADVISORY_WINDOW;
            }

            // Jitter returns a random duration in [lo, hi].
            std::chrono::milliseconds Jitter(std::chrono::milliseconds lo, std::chrono::milliseconds hi) const
            {
                return lo + std::chrono::milliseconds(static_cast<int64_t>(m_jitter() * static_cast<double>((hi - lo).count() + 1)));
            }

            static double DefaultJitter()
            {
                static thread_local std::mt19937 generator{std::random_device{}()};
                std::uniform_real_distribution<double> distribution(0.0, 1.0);
                return distribution(generator);
            }

            RetrieveFunction m_retrieve;
            IdentifierFunction m_identifier;
            std::shared_ptr<const RefreshFailureStrategy> m_failureStrategy;
            ClockFunction m_clock;
            JitterFunction m_jitter;

            mutable Aws::Utils::Threading::ReaderWriterLock m_stateLock;
            std::mutex m_refreshLock;
            CacheEntry m_entry;
            // Access key IDs a service rejected; a refresh that returns one is a failed refresh. Guarded by
            // m_stateLock and cleared on a successful refresh.
            Aws::Set<Aws::String> m_invalidatedKeys;
        };
    } // namespace Internal
} // namespace Aws
