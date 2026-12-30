/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/config/AWSProfileConfigLoader.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/crt/Profile.h>
#include <fstream>

namespace Aws
{
    namespace Config
    {
        using namespace Aws::Utils;
        using namespace Aws::Auth;

        static const char REGION_KEY[]                       = "region";
        static const char ACCESS_KEY_ID_KEY[]                = "aws_access_key_id";
        static const char SECRET_KEY_KEY[]                   = "aws_secret_access_key";
        static const char SESSION_TOKEN_KEY[]                = "aws_session_token";
        static const char ACCOUNT_ID_KEY[]                   = "aws_account_id";
        static const char SSO_START_URL_KEY[]                = "sso_start_url";
        static const char SSO_REGION_KEY[]                   = "sso_region";
        static const char SSO_ACCOUNT_ID_KEY[]               = "sso_account_id";
        static const char SSO_ROLE_NAME_KEY[]                = "sso_role_name";
        static const char SSO_SESSION_KEY[]                  = "sso_session";
        static const char ROLE_ARN_KEY[]                     = "role_arn";
        static const char EXTERNAL_ID_KEY[]                  = "external_id";
        static const char CREDENTIAL_PROCESS_COMMAND[]       = "credential_process";
        static const char SOURCE_PROFILE_KEY[]               = "source_profile";
        static const char PROFILE_SECTION[]                  = "profile";
        static const char SSO_SESSION_SECTION[]              = "sso-session";
        static const char ENDPOINT_URL_KEY[]                 = "endpoint_url";
        static const char DEFAULTS_MODE_KEY[]                = "defaults_mode";
        static const char EQ                                 = '=';
        static const char LEFT_BRACKET                       = '[';
        static const char RIGHT_BRACKET                      = ']';

        struct ProfilePropertyAccessFunctions
        {
            const char* PropertyKey;
            std::function<void(Profile&, const Aws::String&)> Setter;
            std::function<const Aws::String&(const Profile&)> Getter;
        };

        static const ProfilePropertyAccessFunctions PROFILE_PROPERTY_FUNCS[] =
                {{REGION_KEY, &Profile::SetRegion, &Profile::GetRegion},
                        //ACCESS_KEY_ID_KEY, - AwsCredentials require special handling
                        //SECRET_KEY_KEY,
                        //SESSION_TOKEN_KEY,
                 {SSO_START_URL_KEY, &Profile::SetSsoStartUrl, &Profile::GetSsoStartUrl},
                 {SSO_REGION_KEY, &Profile::SetSsoRegion, &Profile::GetSsoRegion},
                 {SSO_ACCOUNT_ID_KEY, &Profile::SetSsoAccountId, &Profile::GetSsoAccountId},
                 {SSO_ROLE_NAME_KEY, &Profile::SetSsoRoleName, &Profile::GetSsoRoleName},
                        //SSO_SESSION_KEY - SsoSession requires special handling
                 {ROLE_ARN_KEY, &Profile::SetRoleArn, &Profile::GetRoleArn},
                 {EXTERNAL_ID_KEY, &Profile::SetExternalId, &Profile::GetExternalId},
                 {CREDENTIAL_PROCESS_COMMAND, &Profile::SetCredentialProcess, &Profile::GetCredentialProcess},
                 {SOURCE_PROFILE_KEY, &Profile::SetSourceProfile, &Profile::GetSourceProfile},
                 {DEFAULTS_MODE_KEY, &Profile::SetDefaultsMode, &Profile::GetDefaultsMode},
                 {ENDPOINT_URL_KEY, &Profile::SetGlobalEndpointUrl, &Profile::GetGlobalEndpointUrl}};

        template<typename EntryT, size_t N>
        const EntryT* FindInStaticArray(const EntryT (&array)[N], const Aws::String& searchKey)
        {
            const EntryT* found = std::find_if(array, array + N,
                                              [&searchKey](const EntryT& entry)
                                              {
                                                  return searchKey == entry.PropertyKey;
                                              });

            if(!!found && found != array + N)
                return found;

            return nullptr;
        }

        static const char* PROFILE_KEY_SPECIAL_HANDLING[] =
                {ACCESS_KEY_ID_KEY, SECRET_KEY_KEY, SESSION_TOKEN_KEY, SSO_SESSION_KEY};
        static const size_t PROFILE_KEY_SPECIAL_HANDLING_SZ = sizeof(PROFILE_KEY_SPECIAL_HANDLING) / sizeof(PROFILE_KEY_SPECIAL_HANDLING[0]);

        struct SsoSessionPropertyAccessFunctions
        {
            const char* PropertyKey;
            std::function<void(Profile::SsoSession&, const Aws::String&)> Setter;
            std::function<const Aws::String&(const Profile::SsoSession&)> Getter;
        };
        static const SsoSessionPropertyAccessFunctions SSO_SESSION_PROPERTY_FUNCS[] =
                {{SSO_REGION_KEY, &Profile::SsoSession::SetSsoRegion, &Profile::SsoSession::GetSsoRegion},
                 {SSO_START_URL_KEY, &Profile::SsoSession::SetSsoStartUrl, &Profile::SsoSession::GetSsoStartUrl}};

        static const char* const CONFIG_FILE_LOADER = "Aws::Config::AWSConfigFileProfileConfigLoader";

        static Aws::String ToAwsString(const Aws::Crt::String& value)
        {
            return {value.c_str(), value.size()};
        }

        static Aws::Map<Aws::String, Aws::String> GetKeyValues(const Aws::Crt::Profile& section)
        {
            Aws::Map<Aws::String, Aws::String> keyValues;
            for (const auto& property : section.GetProperties())
            {
                keyValues[ToAwsString(property.first)] = ToAwsString(property.second);
            }
            return keyValues;
        }

        static Profile BuildProfile(const Aws::String& profileName, Aws::Map<Aws::String, Aws::String>&& keyValues)
        {
            Profile profile;
            for(const auto& keyVal : keyValues)
            {
                auto setterFuncPtr = FindInStaticArray(PROFILE_PROPERTY_FUNCS, keyVal.first);
                if(setterFuncPtr)
                {
                    AWS_LOGSTREAM_DEBUG(CONFIG_FILE_LOADER, "Found " << setterFuncPtr->PropertyKey << " " << keyVal.second);
                    setterFuncPtr->Setter(profile, keyVal.second);
                }
                else
                {
                    auto specialPropertyKey = std::find_if(PROFILE_KEY_SPECIAL_HANDLING, PROFILE_KEY_SPECIAL_HANDLING + PROFILE_KEY_SPECIAL_HANDLING_SZ,
                                 [&keyVal](const char* entry)
                                 {
                                     return !!entry && keyVal.first == entry;
                                 });

                    if (specialPropertyKey && specialPropertyKey != PROFILE_KEY_SPECIAL_HANDLING + PROFILE_KEY_SPECIAL_HANDLING_SZ)
                    {
                        AWS_LOGSTREAM_INFO(CONFIG_FILE_LOADER, "Unknown property: " << keyVal.first << " in the profile: " << profileName);
                    }
                }
            }

            auto accessKeyIdIter = keyValues.find(ACCESS_KEY_ID_KEY);
            Aws::String accessKey, secretKey, sessionToken, accountId;
            if (accessKeyIdIter != keyValues.end())
            {
                accessKey = accessKeyIdIter->second;
                AWS_LOGSTREAM_DEBUG(CONFIG_FILE_LOADER, "found access key " << accessKey);

                auto secretAccessKeyIter = keyValues.find(SECRET_KEY_KEY);
                auto sessionTokenIter = keyValues.find(SESSION_TOKEN_KEY);
                if (secretAccessKeyIter != keyValues.end())
                {
                    secretKey = secretAccessKeyIter->second;
                }
                else
                {
                    AWS_LOGSTREAM_ERROR(CONFIG_FILE_LOADER, "No secret access key found even though an access key was specified. This will cause all signed AWS calls to fail.");
                }

                if (sessionTokenIter != keyValues.end())
                {
                    sessionToken = sessionTokenIter->second;
                }

                const auto accountIdIter = keyValues.find(ACCOUNT_ID_KEY);
                if (accountIdIter != keyValues.end())
                {
                    accountId = accountIdIter->second;
                }

                profile.SetCredentials(Aws::Auth::AWSCredentials(accessKey,
                  secretKey,
                  sessionToken,
                  DateTime{(std::chrono::time_point<std::chrono::system_clock>::max)()},
                  accountId));
            }

            if (!profile.GetSsoStartUrl().empty() || !profile.GetSsoRegion().empty()
                || !profile.GetSsoAccountId().empty() || !profile.GetSsoRoleName().empty())
            {
                // If there is no sso session, all fields are required. If an SSO session is present,
                // then only account id and sso role name are required.
                auto hasSession = keyValues.find(SSO_SESSION_KEY) != keyValues.end();
                auto hasInvalidProfileWithoutSession = !hasSession &&
                                                       (profile.GetSsoStartUrl().empty()
                                                        || profile.GetSsoRegion().empty()
                                                        || profile.GetSsoAccountId().empty()
                                                        || profile.GetSsoRoleName().empty());
                auto hasInvalidProfileWithSession = hasSession &&
                                                    (profile.GetSsoAccountId().empty()
                                                     || profile.GetSsoRoleName().empty());
                if (hasInvalidProfileWithoutSession || hasInvalidProfileWithSession) {
                    profile.SetSsoStartUrl("");
                    profile.SetSsoRegion("");
                    profile.SetSsoAccountId("");
                    profile.SetSsoRoleName("");
                    AWS_LOGSTREAM_ERROR(CONFIG_FILE_LOADER, "invalid SSO configuration for aws profile " << profileName);
                }
            }

            profile.SetName(profileName);
            profile.SetAllKeyValPairs(std::move(keyValues));
            return profile;
        }

        static Profile::SsoSession BuildSsoSession(const Aws::String& sessionName, Aws::Map<Aws::String, Aws::String>&& keyValues)
        {
            Profile::SsoSession ssoSession;
            for(const auto& keyVal : keyValues)
            {
                auto setterFuncPtr = FindInStaticArray(SSO_SESSION_PROPERTY_FUNCS, keyVal.first);
                if(setterFuncPtr)
                {
                    AWS_LOGSTREAM_DEBUG(CONFIG_FILE_LOADER, "Found sso-session property " << setterFuncPtr->PropertyKey << " " << keyVal.second);
                    setterFuncPtr->Setter(ssoSession, keyVal.second);
                }
                else
                {
                    AWS_LOGSTREAM_INFO(CONFIG_FILE_LOADER, "Unknown property: " << keyVal.first << " in the sso-session: " << sessionName);
                }
            }
            ssoSession.SetName(sessionName);
            ssoSession.SetAllKeyValPairs(std::move(keyValues));
            return ssoSession;
        }

        static Aws::Map<Aws::String, Aws::String> BuildServiceEndpoints(const Aws::Crt::Profile& services)
        {
            Aws::Map<Aws::String, Aws::String> endpoints;
            for (const auto& property : services.GetProperties())
            {
                const auto subProperties = services.GetSubProperties(Aws::Crt::ByteCursorFromCString(property.first.c_str()));
                const auto endpoint = subProperties.find(Aws::Crt::String(ENDPOINT_URL_KEY));
                if (endpoint == subProperties.end())
                {
                    continue;
                }
                Aws::String serviceId = StringUtils::ToUpper(property.first.c_str());
                StringUtils::Replace(serviceId, " ", "_");
                endpoints[serviceId] = ToAwsString(endpoint->second);
            }
            return endpoints;
        }

        static Aws::Map<Aws::String, Profile> BuildProfiles(const Aws::Crt::ProfileCollection& collection)
        {
            Aws::Map<Aws::String, Profile::SsoSession> ssoSessions;
            for (const auto& section : collection.GetSections(Aws::Crt::ProfileSectionType::SsoSession))
            {
                const auto name = ToAwsString(section.GetName());
                ssoSessions[name] = BuildSsoSession(name, GetKeyValues(section));
            }

            Aws::Map<Aws::String, Aws::Map<Aws::String, Aws::String>> services;
            for (const auto& section : collection.GetSections(Aws::Crt::ProfileSectionType::Services))
            {
                services[ToAwsString(section.GetName())] = BuildServiceEndpoints(section);
            }

            Aws::Map<Aws::String, Profile> profiles;
            for (const auto& section : collection.GetSections(Aws::Crt::ProfileSectionType::Profile))
            {
                const auto name = ToAwsString(section.GetName());
                Profile profile = BuildProfile(name, GetKeyValues(section));

                const Aws::String& servicesRef = profile.GetValue("services");
                if (!servicesRef.empty())
                {
                    auto servicesBlk = services.find(servicesRef);
                    Aws::Map<Aws::String, Aws::String> endpoints;
                    if (servicesBlk != services.end())
                    {
                        endpoints = servicesBlk->second;
                    }
                    profile.SetServices(Profile::Services(std::move(endpoints), servicesRef));
                }

                const Aws::String& profileSsoSessionName = profile.GetValue(SSO_SESSION_KEY);
                if (!profileSsoSessionName.empty())
                {
                    auto ssoSessionIt = ssoSessions.find(profileSsoSessionName);
                    if (ssoSessionIt == ssoSessions.end())
                    {
                        AWS_LOGSTREAM_ERROR(CONFIG_FILE_LOADER, "AWS profile has reference to a missing sso_session: " << profileSsoSessionName);
                    }
                    else
                    {
                        const auto& ssoSession = ssoSessionIt->second;
                        // If sso session and profile have conflicting start url or region, do not link the session
                        auto hasConflictingStartUrls = !ssoSession.GetSsoStartUrl().empty()
                                                       && !profile.GetSsoStartUrl().empty()
                                                       && ssoSession.GetSsoStartUrl() != profile.GetSsoStartUrl();
                        auto hasConflictingRegions = !ssoSession.GetSsoRegion().empty()
                                                     && !profile.GetSsoRegion().empty()
                                                     && ssoSession.GetSsoRegion() != profile.GetSsoRegion();
                        if (hasConflictingStartUrls || hasConflictingRegions)
                        {
                            AWS_LOGSTREAM_ERROR(CONFIG_FILE_LOADER,
                                "SSO profile has a start url or region conflict with sso session");
                        }
                        else
                        {
                            profile.SetSsoSession(ssoSession);
                        }
                    }
                }

                profiles[name] = std::move(profile);
            }
            return profiles;
        }

        AWSConfigFileProfileConfigLoader::AWSConfigFileProfileConfigLoader(const Aws::String& fileName, bool useProfilePrefix) :
                m_fileName(fileName), m_useProfilePrefix(useProfilePrefix)
        {
            AWS_LOGSTREAM_INFO(CONFIG_FILE_LOADER, "Initializing config loader against fileName "
                    << fileName << " and using profilePrefix = " << useProfilePrefix);
        }

        bool AWSConfigFileProfileConfigLoader::LoadInternal()
        {
            m_profiles.clear();

            const auto collection = Aws::Crt::ProfileCollection::CreateFromFile(
                Aws::Crt::ByteCursorFromCString(m_fileName.c_str()),
                m_useProfilePrefix ? Aws::Crt::ProfileSourceType::Config : Aws::Crt::ProfileSourceType::Credentials,
                Aws::get_aws_allocator());
            if (!collection)
            {
                AWS_LOGSTREAM_INFO(CONFIG_FILE_LOADER, "Unable to read config file " << m_fileName);
                return false;
            }

            m_profiles = BuildProfiles(*collection);
            return m_profiles.size() > 0;
        }

        bool AWSConfigFileProfileConfigLoader::Load(const std::shared_ptr<Aws::Crt::ProfileCollection>& profiles)
        {
            m_profiles = profiles ? BuildProfiles(*profiles) : ProfilesContainer{};
            if (m_profiles.empty())
            {
                return false;
            }
            m_lastLoadTime = DateTime::Now();
            return true;
        }

        bool AWSConfigFileProfileConfigLoader::PersistInternal(const Aws::Map<Aws::String, Profile>& profiles)
        {
            Aws::OFStream outputFile(m_fileName.c_str(), std::ios_base::out | std::ios_base::trunc);
            if(outputFile)
            {
                Aws::UnorderedMap<Aws::String, std::reference_wrapper<const Profile::SsoSession>> ssoSessionsToDump;

                for(const auto& profile : profiles)
                {
                    Aws::String prefix = m_useProfilePrefix ? PROFILE_SECTION : "";

                    AWS_LOGSTREAM_DEBUG(CONFIG_FILE_LOADER, "Writing profile " << profile.first << " to disk.");

                    outputFile << LEFT_BRACKET << prefix << (m_useProfilePrefix ? " " : "") << profile.second.GetName() << RIGHT_BRACKET << std::endl;
                    const Aws::Auth::AWSCredentials& credentials = profile.second.GetCredentials();
                    if (!credentials.GetAWSAccessKeyId().empty()) {
                        outputFile << ACCESS_KEY_ID_KEY << EQ << credentials.GetAWSAccessKeyId() << std::endl;
                    }
                    if (!credentials.GetAWSSecretKey().empty()) {
                        outputFile << SECRET_KEY_KEY << EQ << credentials.GetAWSSecretKey() << std::endl;
                    }
                    if(!credentials.GetSessionToken().empty()) {
                        outputFile << SESSION_TOKEN_KEY << EQ << credentials.GetSessionToken() << std::endl;
                    }
                    // credentials.GetExpiration().Millis() <- is not present in a config.

                    for(const auto& profilePropertyPair : PROFILE_PROPERTY_FUNCS)
                    {
                        const auto& profilePropertyValue = profilePropertyPair.Getter(profile.second);
                        if(!profilePropertyValue.empty())
                        {
                            outputFile << profilePropertyPair.PropertyKey << EQ << profilePropertyValue << std::endl;
                        }
                    }

                    if(profile.second.IsSsoSessionSet())
                    {
                        const auto& ssoSession = profile.second.GetSsoSession();
                        const auto alreadyScheduledForDumpIt = ssoSessionsToDump.find(ssoSession.GetName());
                        if (alreadyScheduledForDumpIt != ssoSessionsToDump.end() &&
                                alreadyScheduledForDumpIt->second.get() != ssoSession)
                        {
                            AWS_LOGSTREAM_WARN(CONFIG_FILE_LOADER, "2 or more profiles reference 'sso-session' section "
                                                                   "with the same name but different properties: " << ssoSession.GetName());
                        }
                        else
                        {
                            ssoSessionsToDump.insert({ssoSession.GetName(), std::cref(ssoSession)});
                        }
                        outputFile << SSO_SESSION_KEY << EQ << ssoSession.GetName() << std::endl;
                    }
                    outputFile << std::endl;
                }

                for(const auto& ssoSessionPair : ssoSessionsToDump)
                {
                    AWS_LOGSTREAM_DEBUG(CONFIG_FILE_LOADER, "Writing sso-session " << ssoSessionPair.first << " to disk.");
                    const Profile::SsoSession& ssoSession = ssoSessionPair.second.get();
                    outputFile << LEFT_BRACKET << SSO_SESSION_SECTION << " " << ssoSession.GetName() << RIGHT_BRACKET << std::endl;
                    for(const auto& ssoSessionPropertyPair : SSO_SESSION_PROPERTY_FUNCS)
                    {
                        const auto& profilePropertyValue = ssoSessionPropertyPair.Getter(ssoSession);
                        if(!profilePropertyValue.empty())
                        {
                            outputFile << ssoSessionPropertyPair.PropertyKey << EQ << profilePropertyValue << std::endl;
                        }
                    }
                    outputFile << std::endl;
                }

                AWS_LOGSTREAM_INFO(CONFIG_FILE_LOADER, "Profiles written to config file " << m_fileName);

                return true;
            }

            AWS_LOGSTREAM_WARN(CONFIG_FILE_LOADER, "Unable to open config file " << m_fileName << " for writing.");

            return false;
        }
    } // Config namespace
} // Aws namespace
