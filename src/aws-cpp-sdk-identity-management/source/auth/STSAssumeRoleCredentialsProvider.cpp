/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/identity-management/auth/STSAssumeRoleCredentialsProvider.h>
#include <aws/identity-management/auth/STSErrorClassification.h>
#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/sts/model/AssumeRoleRequest.h>
#include <aws/sts/STSClient.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/client/UserAgent.h>

using namespace Aws::Utils;
using namespace Aws::STS;

namespace Aws
{
    namespace Auth
    {
        static const char* CLASS_TAG = "STSAssumeRoleCredentialsProvider";
        //60 seconds;
        static const int ACCOUNT_FOR_LATENCY = 60;

        Aws::Internal::CredentialRetrieveOutcome STSAssumeRoleCredentialsProvider::RetrieveForCache()
        {
            m_cachedCredentials = AWSCredentials();
            m_expiry = 0;
            auto failure = LoadCredentialsFromSTS();
            AWSCredentials credentials = m_cachedCredentials;
            if (!credentials.IsEmpty())
            {
                credentials.SetExpiration(DateTime(m_expiry.load()));
                return credentials;
            }
            // AssumeRole failed: pass its error, already tagged recoverable or not, to the caching layer so it
            // can surface it, rather than collapsing every failure into empty credentials.
            if (!failure.error.GetExceptionName().empty() || !failure.error.GetMessage().empty())
            {
                return failure;
            }
            return credentials;
        }

        STSAssumeRoleCredentialsProvider::STSAssumeRoleCredentialsProvider(const Aws::String& roleArn, const Aws::String& sessionName,
            const Aws::String& externalId, int loadFrequency, const std::shared_ptr<Aws::STS::STSClient>& stsClient) :
            m_stsClient(stsClient == nullptr ? Aws::MakeShared<Aws::STS::STSClient>(CLASS_TAG) : stsClient),
            m_roleArn(roleArn), m_sessionName(sessionName), m_externalId(externalId),
            m_expiry(0), m_loadFrequency(loadFrequency),
            m_cachingProvider(Aws::MakeShared<Aws::Internal::CredentialsCachingProvider>(CLASS_TAG, [this]() { return RetrieveForCache(); }))
        {
            if (sessionName.empty())
            {   
                Aws::StringStream ss;
                ss << "aws-sdk-cpp-" << Aws::Utils::DateTime::CurrentTimeMillis();
                m_sessionName = ss.str();
            }
            AWS_LOGSTREAM_INFO(CLASS_TAG, "Role ARN set to: " << m_roleArn << ". Session Name set to: " << m_sessionName);
        }

        AWSCredentials STSAssumeRoleCredentialsProvider::GetAWSCredentials()
        {
            return m_cachingProvider->GetAWSCredentials();
        }

        void STSAssumeRoleCredentialsProvider::Invalidate(const Aws::String& accessKeyId)
        {
            m_cachingProvider->Invalidate(accessKeyId);
        }

        Aws::Internal::CredentialRetrieveError STSAssumeRoleCredentialsProvider::LoadCredentialsFromSTS()
        {
            Aws::Internal::CredentialRetrieveError failure;
            //standard check lock check
            auto diffSeconds = static_cast<int>(DateTime::Now().SecondsWithMSPrecision() - DateTime(m_expiry.load()).SecondsWithMSPrecision());
            if (diffSeconds > 0 - ACCOUNT_FOR_LATENCY)
            {
                AWS_LOGSTREAM_DEBUG(CLASS_TAG, "Credentials have expired with diff of " << diffSeconds << " since last credentials pull.");
                AWS_LOGSTREAM_TRACE(CLASS_TAG, "Grabbing lock.");
                std::lock_guard<std::mutex> locker(m_credsMutex);
                AWS_LOGSTREAM_TRACE(CLASS_TAG, "Lock acquired. Checking expiration again.");
                diffSeconds = static_cast<int>(DateTime::Now().SecondsWithMSPrecision() - DateTime(m_expiry.load()).SecondsWithMSPrecision());
                if (diffSeconds > 0 - ACCOUNT_FOR_LATENCY)
                {
                    AWS_LOGSTREAM_INFO(CLASS_TAG, "Credentials have expired with diff of " << diffSeconds << " since last credentials pull.");
                    Model::AssumeRoleRequest assumeRoleRequest;
                    assumeRoleRequest.WithRoleArn(m_roleArn)
                        .WithRoleSessionName(m_sessionName)
                        .WithDurationSeconds(m_loadFrequency);

                    if (!m_externalId.empty())
                    {
                        assumeRoleRequest.SetExternalId(m_externalId);
                    }

                    auto assumeRoleOutcome = m_stsClient->AssumeRole(assumeRoleRequest);
                    if (assumeRoleOutcome.IsSuccess())
                    {
                        const auto& stsCredentials = assumeRoleOutcome.GetResult().GetCredentials();
                        m_cachedCredentials = AWSCredentials(stsCredentials.GetAccessKeyId(), stsCredentials.GetSecretAccessKey(), stsCredentials.GetSessionToken());
                        m_cachedCredentials.AddUserAgentFeature(Aws::Client::UserAgentFeature::CREDENTIALS_STS_ASSUME_ROLE);
                        m_expiry = stsCredentials.GetExpiration().Millis();
                        AWS_LOGSTREAM_DEBUG(CLASS_TAG, "Credentials refreshed with new expiry " << 
                            DateTime(m_expiry.load()).ToGmtString(DateFormat::ISO_8601));
                    }
                    else
                    {
                        const auto& stsError = assumeRoleOutcome.GetError();
                        AWS_LOGSTREAM_ERROR(CLASS_TAG, "Credentials refresh failed with error " << stsError.GetExceptionName()
                                << " message: " << stsError.GetMessage());
                        // Preserve the error code and message, and tag whether it is non-recoverable, so the
                        // caching layer can surface a fatal STS error (such as AccessDenied) to the caller
                        // instead of silently serving cached credentials under a backoff.
                        failure.error = Aws::Client::AWSError<Aws::Client::CoreErrors>(
                            Aws::Client::CoreErrors::UNKNOWN, stsError.GetExceptionName(), stsError.GetMessage(), stsError.ShouldRetry());
                        failure.kind = IsNonRecoverableStsError(stsError.GetExceptionName())
                            ? Aws::Internal::RefreshErrorKind::NonRecoverable
                            : Aws::Internal::RefreshErrorKind::Recoverable;
                    }
                }
            }
            return failure;
        }
    }
}