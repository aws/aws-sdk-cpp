/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/config/AWSProfileConfigLoader.h>
#include <aws/core/internal/AWSHttpResourceClient.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSList.h>

#include <fstream>

namespace Aws
{
    namespace Config
    {
        using namespace Aws::Utils;
        using namespace Aws::Auth;

        static const char* const INTERNAL_EXCEPTION_PHRASE = "InternalServiceException";

        static const char* const EC2_INSTANCE_PROFILE_LOG_TAG = "Aws::Config::EC2InstanceProfileConfigLoader";

        EC2InstanceProfileConfigLoader::EC2InstanceProfileConfigLoader(const std::shared_ptr<Aws::Internal::EC2MetadataClient>& client) {
          if (client == nullptr) {
            Aws::Internal::InitEC2MetadataClient();
            m_ec2metadataClient = Aws::Internal::GetEC2MetadataClient();
          } else {
            m_ec2metadataClient = client;
          }
        }

        EC2InstanceProfileConfigLoader::EC2InstanceProfileConfigLoader(
            const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialConfig) {
          Aws::Internal::InitEC2MetadataClient(credentialConfig);
          m_ec2metadataClient = Aws::Internal::GetEC2MetadataClient();
        }

        // LoadInternal fetches one set of credentials from IMDS and stores them. It does no caching or
        // refresh timing of its own; the InstanceProfileCredentialsProvider's cache owns that. Returning
        // false (IMDS failed, or returned already-expired credentials) is surfaced to that cache as a
        // failed refresh, so it keeps serving the previously cached credentials under its backoff.
        bool EC2InstanceProfileConfigLoader::LoadInternal() {
          if (!m_ec2metadataClient) {
            AWS_LOGSTREAM_FATAL(EC2_INSTANCE_PROFILE_LOG_TAG, "EC2MetadataClient is a nullptr!");
            return false;
          }
          auto credentialsStr = m_ec2metadataClient->GetDefaultCredentialsSecurely();
          if (credentialsStr.empty()) return false;

          Json::JsonValue credentialsDoc(credentialsStr);
          if (!credentialsDoc.WasParseSuccessful()) {
            AWS_LOGSTREAM_ERROR(EC2_INSTANCE_PROFILE_LOG_TAG, "Failed to parse output from EC2MetadataService.");
            return false;
          }

          const char* accessKeyId = "AccessKeyId";
          const char* secretAccessKey = "SecretAccessKey";
          const char* expiration = "Expiration";
          const char* code = "Code";
          Aws::String accessKey, secretKey, token;

          auto credentialsView = credentialsDoc.View();
          DateTime expirationTime(credentialsView.GetString(expiration), Aws::Utils::DateFormat::ISO_8601);
          // re-use old credentials and not block if the IMDS call failed or if the latest credential is in the past
          if (expirationTime.WasParseSuccessful() && DateTime::Now() > expirationTime &&
              m_profiles.find(INSTANCE_PROFILE_KEY) != m_profiles.end()) {
            AWS_LOGSTREAM_ERROR(EC2_INSTANCE_PROFILE_LOG_TAG, "Expiration Time of Credentials in the past, refusing to update credentials");
            return false;
          } else if (credentialsView.GetString(code) == INTERNAL_EXCEPTION_PHRASE) {
            AWS_LOGSTREAM_ERROR(EC2_INSTANCE_PROFILE_LOG_TAG, "IMDS call failed, refusing to update credentials");
            return false;
          }
          accessKey = credentialsView.GetString(accessKeyId);
          AWS_LOGSTREAM_INFO(EC2_INSTANCE_PROFILE_LOG_TAG,
                             "Successfully pulled credentials from metadata service with access key " << accessKey);

          secretKey = credentialsView.GetString(secretAccessKey);
          token = credentialsView.GetString("Token");

          auto region = m_ec2metadataClient->GetCurrentRegion();

          Profile profile;
          profile.SetCredentials(expirationTime.WasParseSuccessful() ? AWSCredentials(accessKey, secretKey, token, expirationTime)
                                                                     : AWSCredentials(accessKey, secretKey, token));
          profile.SetRegion(region);
          profile.SetName(INSTANCE_PROFILE_KEY);

          m_profiles[INSTANCE_PROFILE_KEY] = profile;

          return true;
        }
    } // Config namespace
} // Aws namespace
